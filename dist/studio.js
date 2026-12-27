/*
 * LED Anim-1D Studio (ledstudio.html): pick an animation, look at it on a simulated strip,
 * adjust its parameters, take the program away.
 *
 * Load this file BEFORE berry.js: it defines the functions that the Berry interpreter
 * calls (frame display, strip size, brightness, print). The engine files are those of
 * index.html, unchanged: berry.js, berry-modules.js, virtual-fs.js, berry-vm.js,
 * dsl-transpiler.js, animation-examples.js; apng.js and fflate.min.js for the export;
 * codemirror/ for the editor.
 *
 * No server and no request: the page works opened from a disk (file://).
 */
(function (w) {
  'use strict';
  var d = document;

  // Newer Emscripten no longer sets Module.calledRun, which berry-vm.js polls.
  w.Module = w.Module || {};
  w.Module.onRuntimeInitialized = function () { w.Module.calledRun = true; };

  var listeners = {};
  var S = w.Studio = {
    leds: 30, brightness: 100, speed: 1, playing: false, busy: false,
    diffuser: true,         // the strip is shown behind a diffuser
    reverse: false,         // the first LED is on the right
    clock: 1000,            // virtual time in ms, the only clock the engine sees
    frame: null, frameId: 0,
    src: '', berry: '', params: [], palettes: [], current: null, examples: [],
    draft: '',              // the program as typed, even when it does not transpile
    undoStack: [],          // the programs that a click in the list replaced
    on: function (ev, fn) { (listeners[ev] = listeners[ev] || []).push(fn); },
    emit: function (ev, a) { (listeners[ev] || []).forEach(function (fn) { fn(a); }); }
  };

  function el(tag, cls, text) {
    var e = d.createElement(tag);
    if (cls) e.className = cls;
    if (text !== undefined) e.textContent = text;
    return e;
  }

  // ---- functions called by Berry -------------------------------------------------
  var outBuf = '';
  w.writeOutputText = function (t) {      // print() sends its text in pieces: emit whole lines
    outBuf += String(t);
    var i;
    while ((i = outBuf.indexOf('\n')) >= 0) {
      console.log(outBuf.slice(0, i));
      S.emit('log', outBuf.slice(0, i));
      outBuf = outBuf.slice(i + 1);
    }
  };
  w.waitLineText = function () { return Promise.resolve(''); };
  w.getStripSize = function () { return S.leds; };
  w.getBrightness = function () { return S.brightness; };
  w.getFaderValue = function () { return 0; };     // js.get_fader() of the interpreter: the studio has no fader
  w.renderLEDStrip = function (hex) {
    if (hex === undefined || hex === null) return true;
    hex = String(hex);
    var n3 = ((hex.length / 6) | 0) * 3;
    if (!S.frame || S.frame.length !== n3) S.frame = new Uint8Array(n3);
    for (var i = 0, o = 0; i < n3; i++, o += 2) S.frame[i] = parseInt(hex.substr(o, 2), 16);
    S.frameId++;
    return true;
  };

  function exec(code) { return w.Module.ccall('berry_execute', 'number', ['string'], [code]) === 0; }
  function call(name) { return w.Module.ccall('berry_call_global', 'number', ['string'], [name]) === 0; }

  // ---- engine ----------------------------------------------------------------------
  S.boot = async function () {
    await w.berryVM.waitReady();
    w.tasmota_millis = function () { return S.clock | 0; };
    S.examples = w.animationExamples.getAll();
    var last = performance.now();
    (function tick(now) {
      requestAnimationFrame(tick);
      var dt = Math.min(100, now - last);
      last = now;
      if (!S.playing || S.busy) return;
      S.clock += dt * S.speed;
      var id = S.frameId;
      call('_fast_loop');
      if (S.frameId !== id) S.emit('frame', S.frame);
    })(last);
  };

  // Transpile and start a program. On a transpile error the previous program keeps running.
  function pause(ms) { return new Promise(function (r) { setTimeout(r, ms || 0); }); }
  S.load = async function (src) {
    while (S.busy) await pause(50);         // one interpreter: a rendering is using it
    var r = await w.dslTranspiler.transpile(src);
    if (!r.success) {
      S.emit('error', String(r.error || 'transpile error'));
      return false;
    }
    var logs = [];
    var grab = function (t) { logs.push(t); };
    S.on('log', grab);
    var ok = exec(r.berryCode);
    listeners.log.splice(listeners.log.indexOf(grab), 1);
    if (!ok) {
      S.emit('error', logs.slice(-2).join(' ') || 'Berry error');
      return false;
    }
    S.src = S.draft = src;
    S.berry = r.berryCode;
    S.params = parseParams(r.berryCode);
    var hints = parseHints(src);
    S.params.forEach(function (p) {
      var h = hints[p.cls] && hints[p.cls][p.name];
      if (h) { p.lo = h.lo; p.hi = h.hi; }
      // a parameter that a sequence or a trigger sets is not for the user to move
      p.driven = new RegExp('\\bset\\s+' + p.inst + '\\.' + p.name + '\\b').test(src);
      // a parameter used by a `var` only counts when the animation starts
      p.atStart = new RegExp('^\\s*var\\b[^#\\n]*\\b' + p.name + '\\b', 'm').test(src);
    });
    S.palettes = parsePalettes(src, r.berryCode);
    S.emit('error', '');
    S.emit('loaded');
    if (!S.playing) S.step();
    return true;
  };

  // Show a program in the editor and start it. The text stays in the editor when it does not transpile.
  S.show = function (text) {
    S.draft = text;
    S.emit('text', text);
    return S.load(text);
  };
  // A click in the list replaces the program: what was there goes to the undo stack first.
  S.select = async function (id) {
    var ex = S.examples.filter(function (e) { return e.id === id; })[0] || S.examples[0];
    var text = S.draft || S.src;
    if (S.current && !(S.current === ex && text === ex.code)) {
      S.undoStack.push({ ex: S.current, text: text, src: S.src });
      if (S.undoStack.length > 30) S.undoStack.shift();
    }
    S.current = ex;
    S.emit('select', ex);
    S.emit('undo');
    S.play(true);
    return S.show(ex.code);
  };
  S.undo = function () {
    var u = S.undoStack.pop();
    if (!u) return;
    S.current = u.ex;
    S.emit('select', u.ex);
    S.emit('undo');
    S.play(true);
    // a text that did not transpile comes back over the program that was running under it
    return (u.text === u.src ? Promise.resolve() : S.load(u.src)).then(function () { return S.show(u.text); });
  };

  S.play = function (on) { S.playing = on; S.emit('playing', on); };
  S.step = function () {
    S.clock += 25;
    var id = S.frameId;
    call('_fast_loop');
    if (S.frameId !== id) S.emit('frame', S.frame);
  };
  S.restart = function () { return S.load(S.src); };
  S.setLeds = function (n) {
    S.leds = Math.max(1, Math.min(300, n | 0));
    S.emit('leds', S.leds);
    return S.restart();
  };

  // ---- parameters, read from the generated Berry code ------------------------------
  // class NAME_c ... static var P = "name:type,..." ... def init() self.name_ = value
  // var INST_ = NAME_c()   INST_.name_ = value   anim_1d.play(INST_, ...)
  // ---- slider ranges, read from the program text ----------------------------------------
  // "# @param NAME MIN..MAX" above an `anim` gives the range of one of its parameters,
  // written with the unit of the parameter: 500ms..10s, 0.5%..15%, 1..8
  function hintValue(txt) {
    var m = /^(\d+(?:\.\d+)?)(ms|s|m|h|%|px)?$/.exec(txt);
    if (!m) return null;
    var k = { ms: 1, s: 1000, m: 60000, h: 3600000, '%': 2.55, px: 256 };
    return +m[1] * (k[m[2]] || 1);
  }
  function parseHints(src) {
    var hints = {}, pending = {}, m;
    src.split('\n').forEach(function (ln) {
      if ((m = /^\s*#\s*@param\s+(\w+)\s+(\S+?)\.\.(\S+)\s*$/.exec(ln))) {
        var lo = hintValue(m[2]), hi = hintValue(m[3]);
        if (lo !== null && hi !== null && hi > lo) pending[m[1]] = { lo: lo, hi: hi };
      } else if ((m = /^\s*anim\s+(\w+)\s*\(/.exec(ln))) {
        hints[m[1]] = pending;
        pending = {};
      }
    });
    return hints;
  }

  function parseParams(code) {
    var cls = {}, insts = [], cur = null, inInit = false, m;
    code.split('\n').forEach(function (ln) {
      if ((m = /^class (\w+)_c\b/.exec(ln))) {
        cur = cls[m[1]] = { types: {}, defs: {}, order: [] };
      } else if (cur && (m = /static var P = "([^"]*)"/.exec(ln))) {
        m[1].split(',').forEach(function (p) {
          var a = p.split(':');
          cur.types[a[0]] = a[1];
          cur.order.push(a[0]);
        });
      } else if (/^\s*def /.test(ln)) {
        inInit = /^\s*def init\(/.test(ln);
      } else if (cur && inInit && (m = /^\s*self\.(\w+)_ = (-?\d+)\s*$/.exec(ln))) {
        cur.defs[m[1]] = +m[2];
      } else if ((m = /^var (\w+)_ = (\w+)_c\(\)/.exec(ln)) && cls[m[2]]) {
        cur = null;
        insts.push({ name: m[1], cls: m[2], vals: Object.assign({}, cls[m[2]].defs) });
      } else if ((m = /^(\w+)_\.(\w+)_ = (-?\d+)\s*$/.exec(ln))) {
        insts.forEach(function (i) { if (i.name === m[1]) i.vals[m[2]] = +m[3]; });
      }
    });
    var out = [];
    insts.forEach(function (i) {
      if (!new RegExp('anim_1d\\.play\\(' + i.name + '_\\b').test(code)) return;
      cls[i.cls].order.forEach(function (name) {
        var type = cls[i.cls].types[name];
        if (type === 'P' || !(name in i.vals)) return;
        out.push({ inst: i.name, cls: i.cls, name: name, type: type, value: i.vals[name], def: i.vals[name] });
      });
    });
    return out;
  }

  function literal(p) {
    var v = p.value;
    if (p.type === 't') return (v >= 1000 && v % 100 === 0) ? (v / 1000) + 's' : v + 'ms';
    if (p.type === 'l') return Math.round(v * 100 / 255) + '%';
    if (p.type === 'p') return (Math.round(v / 64) / 4) + 'px';
    if (p.type === 'C') {
      var u = v >>> 0, a = u >>> 24;
      var h = (u & 0xFFFFFF).toString(16).toUpperCase();
      h = '000000'.slice(h.length) + h;
      return '0x' + (a === 255 ? '' : (a < 16 ? '0' : '') + a.toString(16).toUpperCase()) + h;
    }
    return String(v);
  }

  // Write the new value into the program text, so that the text is what the user takes away.
  function rewrite(src, p, lit) {
    var re = (p.inst === p.cls)
      ? new RegExp('(anim\\s+' + p.cls + '\\s*\\()([^)]*)(\\))')
      : new RegExp('(anim\\s+' + p.inst + '\\s*=\\s*' + p.cls + '\\s*\\()([^)]*)(\\))');
    return src.replace(re, function (all, a, args, c) {
      var pr = new RegExp('(\\b' + p.name + '\\s*=\\s*)[^,]+');
      if (pr.test(args)) args = args.replace(pr, '$1' + lit);
      else args = (args.trim() ? args.replace(/\s*$/, '') + ', ' : '') + p.name + ' = ' + lit;
      return a + args + c;
    });
  }

  // Start the program again without rebuilding the controls (one of them is being dragged).
  async function restartQuiet() {
    var r = await w.dslTranspiler.transpile(S.src);
    if (r.success && exec(r.berryCode)) S.berry = r.berryCode;
  }
  // The Berry code of the program as it is now: a slider changes the running animation and
  // the text, so the code of the last load can be behind.
  S.freshBerry = async function () {
    var r = await w.dslTranspiler.transpile(S.src);
    if (r.success) S.berry = r.berryCode;
    return r.success ? r.berryCode : null;
  };
  // Change a parameter of the running animation: no restart, and the program text follows.
  // `lit` is the text to write when the control knows it better (a level in tenths of a percent).
  S.setParam = function (p, v, lit) {
    p.value = v;
    S.src = S.draft = rewrite(S.src, p, lit || literal(p));
    if (p.atStart) restartQuiet(); else exec(p.inst + '_.' + p.name + '_ = ' + (v | 0));
    S.emit('src', S.src);
    S.emit('tweak', p);
    if (!S.playing) S.step();
  };

  // ---- palettes, read from the program text ------------------------------------------
  // A comment "# @palette LABEL = [colors]" above a `palette` statement is another choice of colors for
  // it. The page lists these choices, and writes the chosen one into the statement.
  function palKey(body) { return body.replace(/#.*$/gm, '').replace(/[\s,]+/g, '').toUpperCase(); }
  function parsePalettes(src, berry) {
    var out = [], re = /^[ \t]*palette\s+(\w+)\s*=\s*\[([\s\S]*?)\]/gm, m, prev = 0;
    var code = src.replace(/#.*$/gm, '');
    while ((m = re.exec(src))) {
      var body = m[2], base = m.index + m[0].indexOf('[') + 1, cols = [], c;
      // the choices: the hints between the palette statement before and this one
      var alts = [], hre = /^[ \t]*#\s*@palette\s+(.+?)\s*=\s*\[(.*)\]\s*$/gm, h, above = src.slice(prev, m.index);
      while ((h = hre.exec(above))) alts.push({ label: h[1], body: h[2].trim() });
      prev = re.lastIndex;
      var cre = /0x[0-9A-Fa-f]{6,8}\b/g;
      while ((c = cre.exec(body))) {
        var lineStart = body.lastIndexOf('\n', c.index) + 1;
        if (body.slice(lineStart, c.index).indexOf('#') >= 0) continue;   // inside a comment
        cols.push({ at: base + c.index, len: c[0].length, rgb: c[0].slice(-6) });
      }
      var bm = new RegExp('var ' + m[1] + '_ = bytes\\("([0-9A-Fa-f]*)"\\)').exec(berry);
      // a palette that the program reads only with pick() is a list of colors, not a gradient
      var bands = new RegExp('\\bpick\\(\\s*' + m[1] + '\\b').test(code) && !new RegExp('\\b' + m[1] + '\\s*\\[').test(code);
      out.push({ name: m[1], colors: cols, live: !!bm && bm[1].length === cols.length * 8,
                 at: base, len: body.length, key: palKey(body), alts: alts, bands: bands });
    }
    return out;
  }
  S.palKey = palKey;
  // The colors of a palette (the text between its brackets) as a CSS background: the gradient that the
  // engine interpolates, with the positions when the palette gives them, or one band per color.
  function palCss(body, bands) {
    var re = /0x(?:[0-9A-Fa-f]{2})?([0-9A-Fa-f]{6})\b(?:\s*@\s*([\d.]+)(%?))?/g, m, st = [];
    body = body.replace(/#.*$/gm, '');
    while ((m = re.exec(body))) st.push({ c: '#' + m[1], p: m[2] === undefined ? '' : ' ' + (m[3] ? +m[2] : m[2] * 100 / 255) + '%' });
    if (st.length < 2) return st.length ? st[0].c : 'none';
    return 'linear-gradient(to right, ' + st.map(function (s, i) {
      return s.c + (bands ? ' ' + (i * 100 / st.length) + '% ' + ((i + 1) * 100 / st.length) + '%' : s.p);
    }).join(', ') + ')';
  }
  S.palCss = palCss;
  // Another choice of colors for a palette: the statement is rewritten. When nothing else changes in the
  // generated code, the running palette gets the new colors in place and the animation does not restart.
  S.setPalette = async function (pal, alt) {
    var src = S.src.slice(0, pal.at) + alt.body + S.src.slice(pal.at + pal.len);
    while (S.busy) await pause(50);
    var now = await w.dslTranspiler.transpile(src), was = await w.dslTranspiler.transpile(S.src);
    if (!now.success) {
      S.emit('error', String(now.error || 'transpile error'));
      return false;
    }
    var line = new RegExp('^var ' + pal.name + '_ = bytes\\("([0-9A-Fa-f]*)"\\)$', 'm');
    var hex = line.exec(now.berryCode);
    // the program, copied in comments at the top, is not part of the comparison
    function code(b) { return b.replace(/^#.*\n/gm, '').replace(line, ''); }
    var same = hex && was.success && code(was.berryCode) === code(now.berryCode);
    if (!same || !exec(pal.name + '_.clear() ' + pal.name + '_ .. bytes("' + hex[1] + '")')) return S.show(src);
    S.src = S.draft = src;
    S.berry = now.berryCode;
    S.palettes = parsePalettes(src, now.berryCode);
    S.emit('src', src);
    S.emit('error', '');
    S.emit('loaded');
    if (!S.playing) S.step();
    return true;
  };

  S.setPaletteColor = function (pal, i, rgb) {    // rgb: 'RRGGBB'
    var c = pal.colors[i];
    c.rgb = rgb.toUpperCase();
    S.src = S.draft = S.src.slice(0, c.at + c.len - 6) + c.rgb + S.src.slice(c.at + c.len);
    S.emit('src', S.src);
    if (pal.live) {     // 4 bytes per entry: position, R, G, B
      var v = parseInt(rgb, 16), b = i * 4;
      exec(pal.name + '_[' + (b + 1) + '] = ' + (v >> 16) + ' ' + pal.name + '_[' + (b + 2) + '] = ' +
           ((v >> 8) & 255) + ' ' + pal.name + '_[' + (b + 3) + '] = ' + (v & 255));
      if (!S.playing) S.step();
    } else {
      S.load(S.src);
    }
    S.emit('tweak');
  };

  // ---- offline rendering, for the previews and the export ------------------------------
  // The program from its start: `rows` frames, `step` ms apart, as RGB bytes.
  async function offline(src, rows, step, onProgress) {
    var r = await w.dslTranspiler.transpile(src);
    if (!r.success) return null;
    S.frame = null;
    if (!exec(r.berryCode)) return null;
    var out = null, n = 0;
    for (var y = 0; y < rows; y++) {
      S.clock += step;
      call('_fast_loop');
      if (S.frame) {
        if (!out) { n = S.frame.length / 3; out = new Uint8Array(rows * n * 3); }
        out.set(S.frame, y * n * 3);
      }
      if (onProgress && y % 100 === 99) { onProgress(y + 1); await pause(); }
    }
    return out ? { rgb: out, rows: rows, n: n } : null;
  }

  // The current program rendered offline at full brightness; it starts again afterwards.
  S.capture = async function (rows, step, onProgress) {
    var keep = S.brightness, r;
    while (S.busy) await pause(50);
    S.busy = true;
    S.brightness = 100;
    try {
      r = await offline(S.src, rows, step, onProgress);
    } finally {
      S.brightness = keep;
      S.frame = null;
      S.busy = false;
    }
    await S.load(S.src);
    return r;
  };

  // Renders every example of `list` for a few seconds. One interpreter only: nothing else runs meanwhile.
  S.renderThumbs = async function (list, onOne) {
    var keep = [S.leds, S.brightness];
    S.busy = true;
    S.leds = 30;
    S.brightness = 100;
    for (var i = 0; i < list.length; i++) {
      var ex = list[i];
      ex.thumb = await offline(ex.code, 120, 50);
      if (onOne) onOne(ex, i + 1, list.length);
      if (i % 4 === 3) await new Promise(function (r) { setTimeout(r, 0); });
    }
    exec('import anim_1d anim_1d.reset()');
    S.leds = keep[0];
    S.brightness = keep[1];
    S.frame = null;
    S.busy = false;
  };

  // ---- strip view: glow behind, LEDs in front ----------------------------------------
  // The glow and the diffuser are light, so neighbours are mixed in linear light and not in
  // sRGB values: mixed in sRGB, two different colours give a dark spot between them.
  var LIN = new Float32Array(256), SRGB = new Uint8Array(1025), gi;
  for (gi = 0; gi < 256; gi++) LIN[gi] = Math.pow(gi / 255, 2.2);
  for (gi = 0; gi <= 1024; gi++) SRGB[gi] = Math.round(255 * Math.pow(gi / 1024, 1 / 2.2));

  // The light of the strip as a smooth row: K samples per LED, each a mix of 3 neighbours
  // (quadratic B-spline, whose weights always add up to 1: an even strip stays even).
  function Smoother(n, K) {
    var j, x;
    this.n = n;
    this.K = K;
    this.lin = new Float32Array((n + 2) * 3);
    this.wa = new Float32Array(K); this.wb = new Float32Array(K); this.wc = new Float32Array(K);
    for (j = 0; j < K; j++) {
      x = (j + 0.5) / K - 0.5;
      this.wa[j] = 0.5 * (0.5 - x) * (0.5 - x);
      this.wb[j] = 0.75 - x * x;
      this.wc[j] = 0.5 * (0.5 + x) * (0.5 + x);
    }
  }
  // Fills two RGBA rows of n * K pixels. `px`: the light, opaque. `px2`: the same colours at
  // full strength and as opaque as they are bright, so that a dark part lets through what
  // is behind it instead of covering it with black.
  Smoother.prototype.row = function (rgb, px, px2) {
    var n = this.n, K = this.K, lin = this.lin, i, j, ch, o = 0;
    for (i = 0; i < n * 3; i++) lin[i + 3] = LIN[rgb[i]];
    for (ch = 0; ch < 3; ch++) { lin[ch] = lin[ch + 3]; lin[(n + 1) * 3 + ch] = lin[n * 3 + ch]; }   // edges repeat
    for (i = 0; i < n; i++) {
      for (j = 0; j < K; j++) {
        var a = this.wa[j], b = this.wb[j], c = this.wc[j], q = i * 3;
        var r = SRGB[(1024 * (a * lin[q] + b * lin[q + 3] + c * lin[q + 6])) | 0];
        var g = SRGB[(1024 * (a * lin[q + 1] + b * lin[q + 4] + c * lin[q + 7])) | 0];
        var bl = SRGB[(1024 * (a * lin[q + 2] + b * lin[q + 5] + c * lin[q + 8])) | 0];
        var m = Math.max(r, g, bl);
        px[o] = r; px[o + 1] = g; px[o + 2] = bl; px[o + 3] = 255;
        px2[o + 3] = m;
        if (m) { px2[o] = r * 255 / m; px2[o + 1] = g * 255 / m; px2[o + 2] = bl * 255 / m; }
        o += 4;
      }
    }
  };

  function StripView(host) {
    var self = this;
    host.classList.add('strip');
    this.host = host;
    this.glow = host.appendChild(el('canvas', 'glow'));
    this.bar = host.appendChild(el('canvas', 'bar'));
    this.core = host.appendChild(el('canvas', 'core'));
    this.bg = el('canvas');
    this.n = 0;
    this.last = null;
    new ResizeObserver(function () { self.layout(); if (self.last) self.draw(self.last); }).observe(host);
    host.classList.toggle('diffused', S.diffuser);
    host.classList.toggle('rev', S.reverse);
    S.on('diffuser', function (on) { host.classList.toggle('diffused', on); });
    S.on('reverse', function (on) { host.classList.toggle('rev', on); });
  }
  StripView.prototype.layout = function () {
    var n = this.n;
    if (!n) return;
    var dpr = w.devicePixelRatio || 1, wd = this.host.clientWidth;
    if (!wd) return;
    var pitch = wd / n, s = Math.max(2, Math.min(pitch * 0.62, 26));
    var W = Math.round(wd * dpr), H = Math.round(s * dpr);
    this.core.width = this.bg.width = W;
    this.core.height = this.bg.height = H;
    this.core.style.height = s + 'px';
    this.host.style.setProperty('--bar-h', Math.max(8, Math.min(18, s * 0.8)) + 'px');
    this.pitch = W / n;
    this.size = H;
    this.rad = pitch > 6 ? H * 0.3 : 0;
    var g = this.bg.getContext('2d');       // the LEDs when off: only a hint, and see-through
    g.fillStyle = 'rgba(255,255,255,.055)';
    g.beginPath();
    for (var i = 0; i < n; i++) g.roundRect((i + 0.5) * this.pitch - H / 2, 0, H, H, this.rad);
    g.fill();
  };
  StripView.prototype.resize = function (n) {
    this.n = n;
    this.sm = new Smoother(n, Math.max(2, Math.min(12, Math.round(1200 / n))));
    this.glow.width = this.bar.width = n * this.sm.K;
    this.glow.height = this.bar.height = 1;
    this.img = this.glow.getContext('2d').createImageData(n * this.sm.K, 1);
    this.img2 = this.bar.getContext('2d').createImageData(n * this.sm.K, 1);
    this.layout();
  };
  StripView.prototype.draw = function (rgb) {
    var n = (rgb.length / 3) | 0, i, m;
    if (n !== this.n) this.resize(n);
    this.last = rgb;
    this.sm.row(rgb, this.img.data, this.img2.data);
    this.glow.getContext('2d').putImageData(this.img, 0, 0);
    this.bar.getContext('2d').putImageData(this.img2, 0, 0);
    if (!this.size) return;
    var c = this.core.getContext('2d'), H = this.size, p = this.pitch, rad = this.rad;
    c.clearRect(0, 0, this.core.width, H);
    c.drawImage(this.bg, 0, 0);
    for (i = 0; i < n; i++) {
      var r = rgb[i * 3], g = rgb[i * 3 + 1], bl = rgb[i * 3 + 2];
      m = Math.max(r, g, bl);
      if (!m) continue;
      // as opaque as it is bright, like the diffuser band: a dim LED never hides the glow around it
      c.fillStyle = 'rgba(' + ((r * 255 / m) | 0) + ',' + ((g * 255 / m) | 0) + ',' + ((bl * 255 / m) | 0) + ',' + (m / 255) + ')';
      c.beginPath();
      c.roundRect((i + 0.5) * p - H / 2, 0, H, H, rad);
      c.fill();
    }
  };

  // ---- waterfall: one row per time step, the newest at the top -----------------------
  function Waterfall(canvas, rows, rowMs) {
    var self = this;
    this.cv = canvas;
    this.ctx = canvas.getContext('2d', { willReadFrequently: true });   // rowAt() reads it back
    this.rows = rows || 240;
    this.rowMs = rowMs || 50;
    this.n = 0;
    this.lastT = 0;
    this.flag = false;
    canvas.classList.add('wf');
    canvas.classList.toggle('rev', S.reverse);
    S.on('reverse', function (on) { canvas.classList.toggle('rev', on); });
    S.on('tweak', function () { self.flag = true; });
  }
  Waterfall.prototype.push = function (rgb) {
    var n = (rgb.length / 3) | 0, cv = this.cv, c;
    if (n !== this.n) {
      this.n = n;
      cv.width = n;
      cv.height = this.rows;
      this.img = this.ctx.createImageData(n, 1);
      this.lastT = 0;
    }
    if (S.clock - this.lastT < this.rowMs) return;
    this.lastT = S.clock;
    c = this.ctx;
    c.globalCompositeOperation = 'copy';
    c.drawImage(cv, 0, 1);
    c.globalCompositeOperation = 'source-over';
    var px = this.img.data, k = this.flag ? 0.5 : 0;    // a pale line marks a change of parameter
    this.flag = false;
    for (var i = 0; i < n; i++) {
      px[i * 4] = rgb[i * 3] + (255 - rgb[i * 3]) * k;
      px[i * 4 + 1] = rgb[i * 3 + 1] + (255 - rgb[i * 3 + 1]) * k;
      px[i * 4 + 2] = rgb[i * 3 + 2] + (255 - rgb[i * 3 + 2]) * k;
      px[i * 4 + 3] = 255;
    }
    c.putImageData(this.img, 0, 0);
  };
  Waterfall.prototype.rowAt = function (row) {      // a past frame, as RGB
    if (!this.n) return null;
    var px = this.ctx.getImageData(0, Math.max(0, Math.min(this.rows - 1, row)), this.n, 1).data;
    var out = new Uint8Array(this.n * 3);
    for (var i = 0; i < this.n; i++) { out[i * 3] = px[i * 4]; out[i * 3 + 1] = px[i * 4 + 1]; out[i * 3 + 2] = px[i * 4 + 2]; }
    return out;
  };

  // ---- the list of animations: sections that open and close; in each, cards with a name,
  // the strip playing and one line of text ---------------------------------------------------
  var cards = [], secs = [];
  // many descriptions start with the name again ("Comet: a moving dot"): the rest of it
  function shortDesc(ex) {
    var desc = (ex.description || '').replace(/^[^:]{1,24}:\s*/, '');
    return desc.charAt(0).toUpperCase() + desc.slice(1);
  }
  S.makeCard = function (ex) {
    var c = el('button', 'card');
    c.type = 'button';
    c.dataset.id = ex.id;
    c.dataset.text = (ex.name + ' ' + ex.description + ' ' + ex.category).toLowerCase();
    var title = c.appendChild(el('b', 'card-t', ex.name));
    if (ex.number) title.insertBefore(el('i', 'card-n', ex.number), title.firstChild);    // a tutorial: its chapter number
    var sample = c.appendChild(el('span', 'sample'));
    c.mini = sample.appendChild(el('canvas', 'mini'));
    c.appendChild(el('span', 'card-d', shortDesc(ex)));
    c.addEventListener('click', function () { S.select(ex.id); });
    cards.push(c);
    return c;
  };
  // `th` is the preview: the first seconds of the animation. The card plays it in a loop, and
  // keeps its timeline as a picture, which the page shows when the pointer rests on the card.
  S.fillCard = function (c, th) {
    if (!th) return;
    c.thumb = th;
    c.fp = el('canvas');
    c.fp.width = c.mini.width = th.n;
    c.fp.height = th.rows;
    c.mini.height = 1;
    var g = c.fp.getContext('2d'), img = g.createImageData(th.n, th.rows), px = img.data;
    for (var i = 0, o = 0; i < th.n * th.rows; i++) {
      px[o++] = th.rgb[i * 3]; px[o++] = th.rgb[i * 3 + 1]; px[o++] = th.rgb[i * 3 + 2]; px[o++] = 255;
    }
    g.putImageData(img, 0, 0);
    c.mimg = c.mini.getContext('2d').createImageData(th.n, 1);
  };
  var beat = 0;
  setInterval(function () {
    beat++;
    cards.forEach(function (c) {
      var th = c.thumb;
      if (!th || c.offsetParent === null) return;
      var base = (beat % th.rows) * th.n * 3, px = c.mimg.data;
      for (var i = 0; i < th.n; i++) {
        px[i * 4] = th.rgb[base + i * 3]; px[i * 4 + 1] = th.rgb[base + i * 3 + 1]; px[i * 4 + 2] = th.rgb[base + i * 3 + 2]; px[i * 4 + 3] = 255;
      }
      c.mini.getContext('2d').putImageData(c.mimg, 0, 0);
    });
  }, 50);
  S.on('select', function (ex) {
    cards.forEach(function (c) {
      var selected = c.dataset.id === ex.id;
      c.classList.toggle('on', selected);
      c.setAttribute('aria-current', selected);
    });
  });
  // One <details> per section of animationExamples.getSections(). The first one holds the featured
  // animations, which are also in the section of their category: each of them has two cards.
  // `open` is the list of the titles of the open sections; without it, only the first one is open.
  S.buildLibrary = function (root, sections, open) {
    var byId = {};
    S.examples.forEach(function (ex) { byId[ex.id] = ex; });
    sections.forEach(function (sec, i) {
      var det = root.appendChild(el('details', 'sec')), n = 0;
      var sum = det.appendChild(el('summary', '', sec.title));
      var count = sum.appendChild(el('span', 'sec-n'));
      det.dataset.title = sec.title;
      det.pick = i === 0;                       // the selection: its cards are all somewhere else too
      det.keep = det.open = open ? open.indexOf(sec.title) >= 0 : i === 0;
      sec.groups.forEach(function (g) {
        var box = det.appendChild(el('div', 'grp'));
        if (g.title) box.appendChild(el('h4', '', g.title));
        g.items.forEach(function (id) {
          if (byId[id]) { box.appendChild(S.makeCard(byId[id])); n++; }
        });
      });
      count.textContent = n;
      // open or closed by the user: kept for the next visit. A search opens sections for its own needs.
      det.addEventListener('toggle', function () {
        if (S.query || det.keep === det.open) return;
        det.keep = det.open;
        S.emit('settings');
      });
      secs.push(det);
    });
    root.appendChild(el('p', 'none', 'No animation matches.')).hidden = true;
  };
  S.openSections = function () {
    return secs.filter(function (det) { return det.keep; }).map(function (det) { return det.dataset.title; });
  };
  S.cardsOf = function (id) { return cards.filter(function (c) { return c.dataset.id === id; }); };
  // Make the card of an animation visible: open its section when all its cards are in closed ones.
  S.reveal = function (id) {
    var mine = S.cardsOf(id);
    if (!mine.length) return;
    var seen = mine.filter(function (c) { return c.closest('details').open; })[0];
    if (!seen) {
      seen = mine[mine.length - 1];             // the card of its category
      seen.closest('details').open = true;
    }
    // Scroll only the list. On phones the page should still open at the live strip.
    var list = seen.closest('#cards'), bounds = list.getBoundingClientRect(), card = seen.getBoundingClientRect();
    var top = bounds.top + seen.closest('details').querySelector('summary').offsetHeight;
    if (card.top < top) list.scrollTop += card.top - top;
    else if (card.bottom > bounds.bottom) list.scrollTop += card.bottom - bounds.bottom;
  };
  // A search looks in every section but the selection, opens those with a match and hides the others.
  S.query = '';
  S.filterCards = function (q) {
    S.query = q = q.trim().toLowerCase();
    var found = 0;
    cards.forEach(function (c) { c.hidden = !!q && c.dataset.text.indexOf(q) < 0; });
    secs.forEach(function (det) {
      var n = det.querySelectorAll('.card:not([hidden])').length;
      Array.prototype.forEach.call(det.querySelectorAll('.grp'), function (box) {
        box.hidden = !box.querySelector('.card:not([hidden])');
      });
      det.hidden = !!q && (det.pick || !n);
      det.open = q ? true : det.keep;
      if (!det.hidden) found += n;
    });
    secs[0].parentNode.querySelector('.none').hidden = found > 0;
  };

  // ---- parameter controls ----------------------------------------------------------
  function fmt(p, v) {
    if (p.type === 't') {
      if (v < 1000) return v + ' ms';
      return v < 60000 ? (v / 1000).toFixed(v < 10000 ? 1 : 0) + ' s' : (v / 60000).toFixed(1) + ' min';
    }
    if (p.type === 'l') return (v * 100 / 255).toFixed(v <= 25 ? 1 : 0) + ' %';
    if (p.type === 'p') return (v / 256).toFixed(2) + ' px';
    return String(v);
  }
  function paramRow(p, many) {
    var row = el('div', 'prm'), head = row.appendChild(el('div', 'prm-h'));
    head.appendChild(el('label', '', p.name.replace(/_/g, ' ')));
    if (many) head.appendChild(el('i', '', p.inst));
    var out = head.appendChild(el('output', '', ''));
    var inp = row.appendChild(el('input'));
    inp.id = 'prm-' + p.inst + '-' + p.name;
    head.firstChild.htmlFor = inp.id;
    if (p.type === 'C') {
      inp.type = 'color';
      inp.value = '#' + ('000000' + ((p.value >>> 0) & 0xFFFFFF).toString(16)).slice(-6);
      out.textContent = inp.value.toUpperCase();
      inp.addEventListener('input', function () {
        out.textContent = inp.value.toUpperCase();
        S.setParam(p, ((p.value >>> 0) & 0xFF000000) | parseInt(inp.value.slice(1), 16));
      });
      return row;
    }
    if (p.type === 'n' && p.lo === 0 && p.hi === 1) {     // a plain number with the hint 0..1 is an option: a checkbox
      head.replaceChild(inp, out);
      inp.type = 'checkbox';
      inp.checked = p.value > 0;
      inp.addEventListener('change', function () { S.setParam(p, inp.checked ? 1 : 0); });
      return row;
    }
    inp.type = 'range';
    var toV, toS, toLit;
    // The range comes from the "# @param" hint of the program. Without one it is guessed from the default.
    var hinted = p.hi !== undefined, lo, hi;
    if (p.type === 't') {           // logarithmic; guessed: a tenth to ten times the default
      lo = hinted ? Math.max(1, p.lo) : Math.max(20, p.def / 10);
      hi = hinted ? p.hi : Math.max(1000, p.def * 10);
      var k = Math.log(hi / lo);
      inp.min = 0; inp.max = 1000;
      toV = function (s) {
        var v = lo * Math.exp(k * s / 1000);
        v = v < 1000 ? Math.round(v / 10) * 10 : v < 60000 ? Math.round(v / 100) * 100 : Math.round(v / 1000) * 1000;
        return Math.max(lo, Math.min(hi, v));
      };
      toS = function (v) { return Math.round(Math.log(Math.max(lo, Math.min(hi, v)) / lo) / k * 1000); };
    } else if (p.type === 'l') {    // tenths of a percent; guessed: 0..10 % for a small default, else 0..100 %
      inp.min = hinted ? Math.round(p.lo * 1000 / 255) : 0;
      inp.max = hinted ? Math.round(p.hi * 1000 / 255) : p.def <= 25 ? 100 : 1000;
      inp.className = 'lvl';
      toV = function (s) { return Math.round(s * 255 / 1000); };
      toS = function (v) { return Math.round(v * 1000 / 255); };
      toLit = function (s) { return (s / 10) + '%'; };
    } else if (p.type === 'p') {    // quarters of a LED
      inp.min = hinted ? Math.round(p.lo / 64) : 0;
      inp.max = hinted ? Math.round(p.hi / 64) : S.leds * 4;
      toV = function (s) { return s * 64; };
      toS = function (v) { return Math.round(v / 64); };
    } else {
      inp.min = hinted ? Math.round(p.lo) : p.def >= 1 ? 1 : 0;
      inp.max = hinted ? Math.round(p.hi) : p.def <= 10 ? 12 : p.def <= 255 ? 255 : p.def * 4;
      toV = toS = function (x) { return +x; };
    }
    inp.value = toS(p.value);
    out.textContent = fmt(p, p.value);
    inp.addEventListener('input', function () {
      var v = toV(+inp.value);
      out.textContent = fmt(p, v);
      if (v !== p.value) S.setParam(p, v, toLit && toLit(+inp.value));
    });
    return row;
  }
  // The choices that a program proposes for a palette: a button, and a list where each choice shows its
  // colors. A <select> cannot draw in its options, so the list is made here. It is fixed on the page,
  // because the column that holds the button scrolls and would cut it.
  var closePicker = null;       // closes the list that is open
  function palettePicker(pal) {
    var btn = el('button', 'pick'), name = btn.appendChild(el('span')), cur = -1, menu = null;
    btn.type = 'button';
    btn.title = 'Other colors for this palette';
    btn.dataset.pal = pal.name;
    btn.setAttribute('aria-haspopup', 'menu');
    btn.setAttribute('aria-expanded', 'false');
    pal.alts.forEach(function (a, i) { if (S.palKey(a.body) === pal.key) cur = i; });
    name.textContent = cur < 0 ? 'Custom' : pal.alts[cur].label;    // "Custom": colors that are none of the choices
    var outside = function (e) { if (!menu.contains(e.target) && !btn.contains(e.target)) close(); };
    var scrolled = function (e) { if (e.target !== menu) close(); };
    function close(focus) {
      if (!menu) return;
      menu.remove();
      menu = closePicker = null;
      btn.setAttribute('aria-expanded', 'false');
      d.removeEventListener('pointerdown', outside, true);
      d.removeEventListener('scroll', scrolled, true);
      w.removeEventListener('resize', close);
      w.removeEventListener('blur', close);
      if (focus === true) btn.focus();
    }
    function open() {
      if (closePicker) closePicker();
      menu = el('div', 'pick-menu');
      menu.setAttribute('role', 'menu');
      menu.setAttribute('aria-label', btn.title);
      pal.alts.forEach(function (a, i) {
        var o = menu.appendChild(el('button', i === cur ? 'on' : ''));
        o.type = 'button';
        o.setAttribute('role', 'menuitemradio');
        o.setAttribute('aria-checked', i === cur);
        o.appendChild(el('span', '', a.label));
        o.appendChild(el('i')).style.background = palCss(a.body, pal.bands);
        o.addEventListener('click', function () {
          close(true);
          if (i !== cur) S.setPalette(pal, a).then(function () {      // the rows were built again: back to the new button
            var b = d.querySelector('.pick[data-pal="' + pal.name + '"]');
            if (b && d.activeElement === d.body) b.focus();
          });
        });
      });
      menu.addEventListener('keydown', function (e) {
        var its = menu.children, at = Array.prototype.indexOf.call(its, d.activeElement), n = its.length;
        var to = e.key === 'ArrowDown' ? (at + 1) % n : e.key === 'ArrowUp' ? (at + n - 1) % n :
                 e.key === 'Home' ? 0 : e.key === 'End' ? n - 1 : -1;
        if (to >= 0) its[to].focus();
        else if (e.key === 'Escape' || e.key === 'Tab') close(true);
        else return;
        e.preventDefault();
        e.stopPropagation();
      });
      d.body.appendChild(menu);
      // under the button, or above it when there is more room there; its right side on the button's
      var r = btn.getBoundingClientRect(), below = w.innerHeight - r.bottom - 12, above = r.top - 12;
      var up = menu.offsetHeight > below && above > below;
      menu.style.maxHeight = Math.max(80, up ? above : below) + 'px';
      menu.style.minWidth = r.width + 'px';
      menu.style.right = Math.max(4, w.innerWidth - r.right) + 'px';
      menu.style[up ? 'bottom' : 'top'] = (up ? w.innerHeight - r.top + 4 : r.bottom + 4) + 'px';
      btn.setAttribute('aria-expanded', 'true');
      closePicker = close;
      d.addEventListener('pointerdown', outside, true);
      d.addEventListener('scroll', scrolled, true);
      w.addEventListener('resize', close);
      w.addEventListener('blur', close);
      (menu.children[Math.max(0, cur)]).focus();
    }
    btn.addEventListener('click', function () { if (menu) close(); else open(); });
    btn.addEventListener('keydown', function (e) {
      if (menu || e.key !== 'ArrowDown' && e.key !== 'ArrowUp') return;
      e.preventDefault();
      open();
    });
    return { btn: btn, custom: function () { cur = -1; name.textContent = 'Custom'; } };
  }
  function paletteRow(pal) {
    var row = el('div', 'prm'), head = row.appendChild(el('div', 'prm-h'));
    head.appendChild(el('label', '', pal.name.replace(/_/g, ' ')));
    var note = head.appendChild(el('output', '', 'palette')), pick = null;
    if (pal.alts.length) {          // the choices that the program proposes for this palette
      pick = palettePicker(pal);
      head.replaceChild(pick.btn, note);
    }
    var sw = row.appendChild(el('div', 'pal'));
    pal.colors.forEach(function (c, i) {
      var inp = sw.appendChild(el('input'));
      inp.type = 'color';
      inp.value = '#' + c.rgb;
      inp.setAttribute('aria-label', pal.name.replace(/_/g, ' ') + ', color ' + (i + 1));
      inp.addEventListener('input', function () {
        S.setPaletteColor(pal, i, inp.value.slice(1));
        if (pick) pick.custom();
      });
    });
    return row;
  }
  S.buildParams = function (host) {
    var build = function () {
      if (closePicker) closePicker();
      host.textContent = '';
      var many = S.params.some(function (p) { return p.inst !== S.params[0].inst; });
      S.params.forEach(function (p) { if (!p.driven) host.appendChild(paramRow(p, many)); });
      S.palettes.forEach(function (pal) { if (pal.colors.length) host.appendChild(paletteRow(pal)); });
      if (!host.firstChild && S.src) host.appendChild(el('p', 'hint', 'This animation declares no parameter and no palette.'));
    };
    S.on('loaded', build);
    build();
  };

  // ---- transport and strip settings -----------------------------------------------
  function btn(text, cls, title, fn) {
    var b = el('button', 'btn ' + (cls || ''), text);
    b.type = 'button';
    if (title) b.title = title;
    b.addEventListener('click', fn);
    return b;
  }
  S.buildTransport = function (host) {
    var pp = host.appendChild(btn('Pause', 'playback', 'Pause or resume (space)', function () { S.play(!S.playing); }));
    S.on('playing', function (on) {
      pp.textContent = on ? 'Pause' : 'Play';
      pp.classList.toggle('paused', !on);
    });
    host.appendChild(btn('Restart', 'q', 'Start the animation again', function () { S.restart(); }));
    var sp = host.appendChild(el('select'));
    sp.title = 'Playback speed';
    [['¼×', 0.25], ['½×', 0.5], ['1×', 1], ['2×', 2], ['4×', 4]].forEach(function (o) {
      var op = sp.appendChild(el('option', '', o[0]));
      op.value = o[1];
      op.selected = o[1] === 1;
    });
    sp.addEventListener('change', function () { S.speed = +sp.value; });
  };
  S.buildStrip = function (host) {
    function field(label, parent) {
      var f = (parent || host).appendChild(el('label', 'fld'));
      f.appendChild(el('span', '', label));
      return f;
    }
    function check(label, title, on, fn) {
      var c = field(label).appendChild(el('input'));
      c.type = 'checkbox';
      c.checked = on;
      c.title = title;
      c.addEventListener('change', function () { fn(c.checked); S.emit('settings'); });
    }
    var pixels = host.appendChild(el('div', 'pixel-count'));
    var f = field('Pixels', pixels), num = f.appendChild(el('input'));
    num.type = 'number'; num.min = 1; num.max = 300; num.value = S.leds;
    function leds(n) { S.setLeds(n); S.emit('settings'); }
    num.addEventListener('change', function () { leds(+num.value); });
    var presets = pixels.appendChild(el('div', 'presets'));
    [30, 60, 144, 300].forEach(function (n) {
      presets.appendChild(btn(String(n), 'chip', n + ' pixels', function () { leds(n); }));
    });
    function showPixels(n) {
      num.value = n;
      d.getElementById('pixels').textContent = n + (n === 1 ? ' pixel' : ' pixels');
      Array.from(presets.children).forEach(function (b) { b.setAttribute('aria-pressed', +b.textContent === n); });
    }
    S.on('leds', showPixels);
    showPixels(S.leds);
    f = field('Brightness');
    var bri = f.appendChild(el('input'));
    bri.type = 'range'; bri.className = 'lvl'; bri.min = 0; bri.max = 100; bri.value = S.brightness;
    bri.addEventListener('input', function () { S.brightness = +bri.value; if (!S.playing) S.step(); S.emit('settings'); });
    check('Diffuser', 'Show the strip behind a diffuser, or as bare pixels', S.diffuser, function (on) {
      S.diffuser = on;
      S.emit('diffuser', on);
    });
    check('Reverse', 'Put the first LED on the right', S.reverse, function (on) {
      S.reverse = on;
      S.emit('reverse', on);
    });
  };

  // ---- program text: CodeMirror -----------------------------------------------------------
  function defineModes() {
    function mode(keywords, builtins, number) {
      return function () {
        return {
          lineComment: '#',
          token: function (st) {
            if (st.eatSpace()) return null;
            if (st.match(/^#\s*@(?:desc|param)\b.*/)) return 'meta';      // read by the studio
            if (st.match(/^#.*/)) return 'comment';
            if (st.match(/^"(?:[^"\\]|\\.)*"?/) || st.match(/^'(?:[^'\\]|\\.)*'?/)) return 'string';
            if (st.match(number)) return 'number';
            var m = st.match(/^[A-Za-z_]\w*/);
            if (m) return keywords.test(m[0]) ? 'keyword' : builtins.test(m[0]) ? 'builtin' : 'variable';
            st.next();
            return null;
          }
        };
      };
    }
    w.CodeMirror.defineMode('anim', mode(
      /^(?:palette|anim|seq|on|run|berry|extern|let|field|var|every|if|else|for|in|draw|add|play|stop|wait|repeat|set|fade|loop)$/,
      /^(?:saw|drift|sin|tri|sq|ease|rand|scale|abs|min|max|input|hsv|blend|pick|noise|blob|bar|tile|randx|spark|blur|shift|x|t|len|value|rainbow)$/,
      /^(?:0x[0-9a-fA-F]+|\d+(?:\.\d+)?(?:ms|px|s|m|h|%)?)/));
    w.CodeMirror.defineMode('berry', mode(
      /^(?:if|elif|else|while|for|break|continue|return|def|end|class|var|import|as|try|except|raise|true|false|nil|self|super|static|do)$/,
      /^(?:print|type|classname|classof|str|int|real|number|list|map|range|bytes|size|assert|compile|call|module|isinstance|issubclass|format)$/,
      /^(?:0x[0-9a-fA-F]+|\d+(?:\.\d+)?(?:e[+-]?\d+)?)/));
  }

  S.buildCode = function (host) {
    defineModes();
    var CM = w.CodeMirror;
    var tabs = host.appendChild(el('div', 'tabs'));
    var tA = tabs.appendChild(btn('Animation', 'tab on', 'The program, in the animation language', function () { show(false); }));
    var tB = tabs.appendChild(btn('Berry', 'tab', 'The Berry code that the program becomes: what a device runs', function () { show(true); }));
    tabs.appendChild(el('span', 'sp'));
    tabs.appendChild(btn('Copy', 'chip', 'Copy this text', function () { copy(cm.getValue(), berry ? 'Berry code' : 'Program'); }));
    var box = host.appendChild(el('div', 'editor'));
    var err = host.appendChild(el('div', 'code-err'));
    var dsl = CM.Doc(S.draft || S.src, 'anim'), ber = CM.Doc(S.berry, 'berry');
    var berry = false, timer = 0, errLine = null;
    var cm = CM(box, {
      value: dsl, theme: 'studio', lineNumbers: true, tabSize: 2, indentUnit: 2, indentWithTabs: false,
      extraKeys: {
        Tab: function (c) { if (c.somethingSelected()) c.indentSelection('add'); else c.replaceSelection('  ', 'end'); },
        'Shift-Tab': function (c) { c.indentSelection('subtract'); }
      }
    });
    S.editor = cm;
    function show(b) {
      berry = b;
      tA.classList.toggle('on', !b);
      tB.classList.toggle('on', b);
      cm.swapDoc(b ? ber : dsl);
      cm.setOption('readOnly', b);
      if (b) freshen();
    }
    // Typing: the program is loaded again after a short rest. While it has an error,
    // the last program that worked keeps running.
    // The studio's own writes set S.draft first, so they are ignored here. A flag set around the write
    // would not do: while the Berry tab is shown, CodeMirror reports the change after the write returns.
    dsl.on('change', function () {
      if (dsl.getValue() === S.draft) return;
      S.draft = dsl.getValue();
      S.emit('draft');
      clearTimeout(timer);
      timer = setTimeout(function () { S.load(S.draft); }, 400);
    });
    // Replace only what differs, so the view stays where it is.
    function patch(doc, text) {
      var old = doc.getValue(), a = 0, bo = old.length, bn = text.length;
      if (old === text) return;
      while (a < bo && a < bn && old.charCodeAt(a) === text.charCodeAt(a)) a++;
      while (bo > a && bn > a && old.charCodeAt(bo - 1) === text.charCodeAt(bn - 1)) { bo--; bn--; }
      doc.replaceRange(text.slice(a, bn), doc.posFromIndex(a), doc.posFromIndex(bo), '+slider');
    }
    // The Berry tab follows the program. One transpilation at a time: a slider being dragged
    // changes the text faster than that, and the last text is done when the current one is.
    var freshening = false;
    async function freshen() {
      if (freshening) return;
      freshening = true;
      var src;
      do {
        while (S.busy) await new Promise(function (r) { setTimeout(r, 50); });
        src = S.src;
        var code = await S.freshBerry();
        if (code && src === S.src) patch(ber, code);
      } while (berry && src !== S.src);
      freshening = false;
    }
    // A slider or a colour changed the text.
    S.on('src', function () {
      patch(dsl, S.src);
      if (berry) freshen();
    });
    // Another program: a new text, with its own undo history.
    S.on('text', function (t) {
      clearTimeout(timer);
      dsl.setValue(t);
      dsl.clearHistory();
    });
    S.on('loaded', function () { if (S.berry !== ber.getValue()) ber.setValue(S.berry); });
    S.on('error', function (msg) {
      if (errLine) dsl.removeLineClass(errLine, 'background', 'err-line');
      errLine = null;
      var m = /\bline (\d+)/.exec(msg || '');
      if (m && +m[1] >= 1 && +m[1] <= dsl.lineCount()) errLine = dsl.addLineClass(+m[1] - 1, 'background', 'err-line');
      err.textContent = msg;
      err.classList.toggle('on', !!msg);
    });
    new ResizeObserver(function () { cm.refresh(); }).observe(box);
  };

  function toast(text, bad) {
    var t = d.body.appendChild(el('div', bad ? 'toast bad' : 'toast', text));
    setTimeout(function () { t.remove(); }, 1800);
  }
  function copy(text, what) {
    var done = function () { toast(what + ' copied'); };
    if (navigator.clipboard && w.isSecureContext) {
      navigator.clipboard.writeText(text).then(done, function () { toast('Copy refused by the browser'); });
      return;
    }
    var ta = d.body.appendChild(el('textarea'));
    ta.value = text;
    ta.select();
    d.execCommand('copy');
    ta.remove();
    done();
  }
  // When a device page opened this studio ("Open LED Anim-1D Studio"), the program can be handed back to
  // that page, which is the one logged in on the device. The studio never sees an address it can
  // reach by itself or a password. `#device=` only names the origin allowed to receive the program.
  function devicePage() {
    try {
      var m = /[#&]device=([^&]*)/.exec(location.hash), u = m && new URL(decodeURIComponent(m[1]));
      return (u && /^https?:$/.test(u.protocol) && w.opener) ? u : null;
    } catch (e) { return null; }
  }
  function save(blob, name) {
    var a = el('a');
    a.href = URL.createObjectURL(blob);
    a.download = name;
    a.click();
    setTimeout(function () { URL.revokeObjectURL(a.href); }, 2000);
  }
  function fileName() { return (S.current && S.current.id) || 'animation'; }

  S.buildActions = function (host) {
    var dev = devicePage();
    if (dev) {
      host.appendChild(btn('Send to ' + dev.host, 'g', 'Run the program on the device whose page opened this studio', function () {
        if (!w.opener || w.opener.closed) { toast('The device page was closed', true); return; }
        S.freshBerry().then(function (code) {
          if (!code) { toast('The program has an error', true); return; }
          w.opener.postMessage({ anim_1d: 'run', berry: code, dsl: S.src }, dev.origin);
        });
      }));
      w.addEventListener('message', function (e) {
        if (e.origin !== dev.origin || e.source !== w.opener) return;
        var m = e.data;
        if (m && m.anim_1d === 'result') toast(dev.host + ': ' + String(m.msg).slice(0, 120), !!m.error);
      });
    }
    host.appendChild(btn('Copy for Tasmota', dev ? '' : 'g', 'Copy the program, to paste it in the LED Anim-1D Editor of a device', function () {
      copy(S.src, 'Program');
    }));
    host.appendChild(btn('Download', 'q', 'Save the program as a .anim file', function () {
      save(new Blob([S.src], { type: 'text/plain' }), fileName() + '.anim');
    }));
    host.appendChild(btn('Export image', '', 'Save the animation as an animated image, or its timeline as an image', exportDialog));
  };

  // ---- export: an animated PNG of the strip, or a PNG of its timeline ---------------------
  // One frame of the strip as an image, with the look chosen in the page.
  function FramePainter(n) {
    var pitch = Math.max(2, Math.min(14, Math.floor(720 / n)));
    var s = Math.max(2, Math.round(pitch * 0.62));
    this.n = n;
    this.pitch = pitch;
    this.s = s;
    this.cv = el('canvas');
    this.cv.width = n * pitch;
    this.cv.height = Math.max(24, s * 5);
    this.ctx = this.cv.getContext('2d', { willReadFrequently: true });
    this.sm = new Smoother(n, Math.max(2, Math.min(8, pitch)));
    this.row = el('canvas'); this.row2 = el('canvas'); this.halo = el('canvas');
    this.row.width = this.row2.width = n * this.sm.K;
    this.row.height = this.row2.height = 1;
    this.halo.width = this.cv.width;
    this.halo.height = this.cv.height;
    this.img = this.row.getContext('2d').createImageData(n * this.sm.K, 1);
    this.img2 = this.row2.getContext('2d').createImageData(n * this.sm.K, 1);
    var h = this.halo.getContext('2d');
    this.fall = h.createLinearGradient(0, 0, 0, this.cv.height);     // the glow fades above and below
    this.fall.addColorStop(0, 'rgba(0,0,0,0)');
    this.fall.addColorStop(0.5, 'rgba(0,0,0,.6)');
    this.fall.addColorStop(1, 'rgba(0,0,0,0)');
  }
  FramePainter.prototype.paint = function (rgb) {
    var W = this.cv.width, H = this.cv.height, c = this.ctx, h = this.halo.getContext('2d'), n = this.n, i;
    this.sm.row(rgb, this.img.data, this.img2.data);
    this.row.getContext('2d').putImageData(this.img, 0, 0);
    this.row2.getContext('2d').putImageData(this.img2, 0, 0);
    h.globalCompositeOperation = 'copy';
    h.drawImage(this.row, 0, 0, W, H);
    h.globalCompositeOperation = 'destination-in';
    h.fillStyle = this.fall;
    h.fillRect(0, 0, W, H);
    c.setTransform(1, 0, 0, 1, 0, 0);
    c.fillStyle = '#000';
    c.fillRect(0, 0, W, H);
    if (S.reverse) c.setTransform(-1, 0, 0, 1, W, 0);
    c.drawImage(this.halo, 0, 0);
    if (S.diffuser) {
      var bh = Math.max(6, Math.round(this.s * 0.9));
      c.drawImage(this.row2, 0, (H - bh) / 2, W, bh);
      return;
    }
    var s = this.s, y = (H - s) / 2, rad = this.pitch > 6 ? s * 0.3 : 0;
    for (i = 0; i < n; i++) {
      var r = rgb[i * 3], g = rgb[i * 3 + 1], b = rgb[i * 3 + 2], m = Math.max(r, g, b);
      c.fillStyle = m ? 'rgba(' + ((r * 255 / m) | 0) + ',' + ((g * 255 / m) | 0) + ',' + ((b * 255 / m) | 0) + ',' + (m / 255) + ')'
                      : 'rgba(255,255,255,.055)';
      c.beginPath();
      c.roundRect((i + 0.5) * this.pitch - s / 2, y, s, s, rad);
      c.fill();
    }
  };

  function exportDialog() {
    var back = d.body.appendChild(el('div', 'modal')), box = back.appendChild(el('div', 'modal-box'));
    var working = false;
    box.setAttribute('role', 'dialog');
    box.setAttribute('aria-label', 'Export image');
    box.appendChild(el('h2', '', 'Export image'));
    box.appendChild(el('p', 'hint', 'The animation from its start, on ' + S.leds + ' pixels, at full brightness.'));
    var f = box.appendChild(el('label', 'fld'));
    f.appendChild(el('span', '', 'Duration'));
    var dur = f.appendChild(el('input'));
    dur.type = 'number'; dur.min = 1; dur.max = 30; dur.value = 5;
    f.appendChild(el('i', '', 'seconds, 30 at most'));
    f = box.appendChild(el('label', 'fld'));
    f.appendChild(el('span', '', 'Frame rate'));
    var rate = f.appendChild(el('select'));
    [15, 30, 60].forEach(function (v) {
      var o = rate.appendChild(el('option', '', v + ' per second'));
      o.value = v;
      o.selected = v === 30;
    });
    f.appendChild(el('i', '', 'of the animated image'));
    var status = box.appendChild(el('p', 'modal-status', ''));
    var row = box.appendChild(el('div', 'row'));
    var bA = row.appendChild(btn('Animated image', 'g', 'An animated PNG (APNG): browsers play it like a GIF, in full colour', function () { run(animated); }));
    var bT = row.appendChild(btn('Timeline', '', 'A PNG with one row every 50 ms, time going down', function () { run(timeline); }));
    row.appendChild(el('span', 'sp'));
    var bC = row.appendChild(btn('Close', 'q', '', close));
    function close() {
      if (working) return;
      d.removeEventListener('keydown', onKey);
      back.remove();
    }
    function onKey(e) { if (e.key === 'Escape') close(); }
    d.addEventListener('keydown', onKey);
    back.addEventListener('mousedown', function (e) { if (e.target === back) close(); });
    bA.focus();

    function say(text, bad) { status.textContent = text; status.classList.toggle('bad', !!bad); }
    function seconds() {
      var v = Math.max(1, Math.min(30, Math.round(+dur.value) || 5));
      dur.value = v;
      return v;
    }
    async function run(fn) {
      working = true;
      bA.disabled = bT.disabled = bC.disabled = true;
      try {
        say('Saved ' + await fn());
      } catch (e) {
        say('Export failed: ' + e.message, true);
      }
      working = false;
      bA.disabled = bT.disabled = bC.disabled = false;
    }
    async function capture(rows, step) {
      var cap = await S.capture(rows, step, function (i) { say('Rendering frame ' + i + ' of ' + rows); });
      if (!cap) throw new Error('the program shows nothing');
      return cap;
    }
    async function animated() {
      var fps = +rate.value, cap = await capture(seconds() * fps, 1000 / fps);
      var painter = new FramePainter(cap.n);
      var enc = new w.APNG({ width: painter.cv.width, height: painter.cv.height, repeat: 0 });
      for (var i = 0; i < cap.rows; i++) {
        painter.paint(cap.rgb.subarray(i * cap.n * 3, (i + 1) * cap.n * 3));
        enc.addFrame(painter.cv, { delay: Math.round(1000 / fps) });
        if (i % 50 === 49) { say('Painting frame ' + (i + 1) + ' of ' + cap.rows); await pause(); }
      }
      say('Encoding ' + cap.rows + ' frames…');
      await pause(30);
      var name = fileName() + '.png';
      save(enc.render(), name);
      return name;
    }
    async function timeline() {
      var cap = await capture(seconds() * 20, 50);
      var n = cap.n, small = el('canvas'), g = small.getContext('2d');
      small.width = n;
      small.height = cap.rows;
      var img = g.createImageData(n, cap.rows), px = img.data, o = 0;
      for (var y = 0; y < cap.rows; y++) {
        for (var x = 0; x < n; x++) {
          var q = (y * n + (S.reverse ? n - 1 - x : x)) * 3;
          px[o++] = cap.rgb[q]; px[o++] = cap.rgb[q + 1]; px[o++] = cap.rgb[q + 2]; px[o++] = 255;
        }
      }
      g.putImageData(img, 0, 0);
      var cv = el('canvas'), c = cv.getContext('2d');
      cv.width = n * Math.max(2, Math.min(12, Math.floor(720 / n)));
      cv.height = cap.rows * 2;
      c.imageSmoothingEnabled = false;
      c.drawImage(small, 0, 0, cv.width, cv.height);
      var blob = await new Promise(function (res) { cv.toBlob(res, 'image/png'); });
      var name = fileName() + '_timeline.png';
      save(blob, name);
      return name;
    }
  }

  // ---- keyboard: the space bar plays and pauses, except while typing ------------------
  S.mountKeys = function () {
    d.addEventListener('keydown', function (e) {
      var typing = /INPUT|TEXTAREA|SELECT/.test(d.activeElement.tagName);
      if (e.key === ' ' && !typing && d.activeElement.tagName !== 'BUTTON') { e.preventDefault(); S.play(!S.playing); }
    });
  };

  // ---- what is kept between two visits: the strip settings and the program ---------------
  var STORE = 'led-animation-studio', saveTimer = 0;
  function loadState() {
    var st = {};
    try { st = JSON.parse(w.localStorage.getItem(STORE)) || {}; } catch (e) { st = {}; }
    if (st.leds >= 1 && st.leds <= 300) S.leds = st.leds | 0;
    if (st.brightness >= 0 && st.brightness <= 100) S.brightness = st.brightness | 0;
    if (typeof st.diffuser === 'boolean') S.diffuser = st.diffuser;
    if (typeof st.reverse === 'boolean') S.reverse = st.reverse;
    return st;
  }
  function saveState() {
    clearTimeout(saveTimer);
    saveTimer = setTimeout(function () {
      try {
        w.localStorage.setItem(STORE, JSON.stringify({
          leds: S.leds, brightness: S.brightness, diffuser: S.diffuser, reverse: S.reverse,
          open: S.openSections(),
          example: S.current ? S.current.id : '', text: S.draft || S.src
        }));
      } catch (e) { /* storage refused or full: nothing is kept */ }
    }, 400);
  }

  // ---- the page ------------------------------------------------------------------------------
  async function init() {
    var $ = function (id) { return d.getElementById(id); };
    var ROWS = 300, ROW_MS = 40;                    // 12 s of history
    var saved = loadState();
    var strip = new StripView($('strip')), wf = new Waterfall($('wf'), ROWS, ROW_MS);
    var stage = $('stage'), trail = $('trail'), cursor = $('cursor');
    var full = false, lookRow = -1;

    S.on('frame', function (f) {
      wf.push(f);
      strip.draw(lookRow < 0 ? f : (wf.rowAt(lookRow) || f));
    });
    S.on('select', function (ex) { $('name').textContent = ex.name; $('desc').textContent = $('desc').title = shortDesc(ex); });
    S.buildTransport($('transport'));
    S.buildStrip($('stripset'));
    S.buildParams($('params'));
    S.buildCode($('code'));
    S.buildActions($('actions'));
    S.mountKeys();
    $('q').addEventListener('input', function () { S.filterCards($('q').value); });
    ['loaded', 'tweak', 'settings', 'draft'].forEach(function (ev) { S.on(ev, saveState); });

    // undo: a click in the list replaces the program; this brings the previous one back
    $('undo').addEventListener('click', function () { S.undo(); });
    S.on('undo', function () {
      var last = S.undoStack[S.undoStack.length - 1];
      $('undo').disabled = !last;
      $('undo').title = last ? 'Back to ' + last.ex.name + ', as you left it' : '';
    });

    // timeline: a thin view under the strip, the whole page on demand
    function look(row) {
      lookRow = row;
      cursor.classList.toggle('on', row >= 0);
      var f = row < 0 ? S.frame : wf.rowAt(row);
      if (f) strip.draw(f);
    }
    function setFull(on) {
      full = on;
      stage.classList.toggle('full', on);
      $('tl').setAttribute('aria-expanded', on);
      $('tl').textContent = on ? 'Close Timeline' : 'Open Timeline';
      if (!on) look(-1);
    }
    $('tl').addEventListener('click', function () { setFull(!full); });
    trail.addEventListener('click', function () { if (!full) setFull(true); });
    d.addEventListener('keydown', function (e) {
      if (e.key === 'Escape' && full && !d.querySelector('.modal')) setFull(false);
    });
    for (var s = 2; s < ROWS * ROW_MS / 1000; s += 2) {
      var t = trail.appendChild(el('div', 'tick', '−' + s + ' s'));
      t.style.top = (s * 1000 / ROW_MS / ROWS * 100) + '%';
    }
    // Opened, the pointer picks a moment: the strip shows what it showed then.
    trail.addEventListener('mousemove', function (e) {
      if (!full) return;
      var r = trail.getBoundingClientRect(), y = Math.max(0, Math.min(r.height - 1, e.clientY - r.top));
      var row = Math.floor(y / r.height * ROWS);
      cursor.style.top = y + 'px';
      cursor.firstChild.textContent = '−' + (row * ROW_MS / 1000).toFixed(1) + ' s';
      look(row);
    });
    trail.addEventListener('mouseleave', function () { look(-1); });

    // roll-over on the list: the timeline of that animation
    var pop = $('pop'), popCv = pop.querySelector('canvas'), popTimer = 0;
    function showPop(card) {
      if (!card.thumb) return;
      popCv.width = card.fp.width;
      popCv.height = card.fp.height;
      popCv.getContext('2d').drawImage(card.fp, 0, 0);
      var r = card.getBoundingClientRect();
      pop.hidden = false;
      var beside = r.right + 12 + pop.offsetWidth <= w.innerWidth;
      pop.style.left = (beside ? r.right + 12 : Math.max(4, Math.min(r.left, w.innerWidth - pop.offsetWidth - 4))) + 'px';
      var top = r.top - 60;
      if (!beside) top = r.bottom + pop.offsetHeight + 8 <= w.innerHeight ? r.bottom + 4 : r.top - pop.offsetHeight - 4;
      pop.style.top = Math.max(4, Math.min(w.innerHeight - pop.offsetHeight - 4, top)) + 'px';
    }
    function hidePop() { clearTimeout(popTimer); pop.hidden = true; }
    function overCard(e) {
      var card = e.target.closest('.card');
      clearTimeout(popTimer);
      if (card) popTimer = setTimeout(function () { showPop(card); }, 350); else pop.hidden = true;
    }
    $('cards').addEventListener('mouseover', overCard);
    $('cards').addEventListener('focusin', overCard);
    ['mouseleave', 'focusout', 'scroll', 'click'].forEach(function (ev) { $('cards').addEventListener(ev, hidePop); });

    // While the page starts, the strip is the progress bar: it lights up from its start, with a pale
    // head, as the previews are rendered. `k`: 0 to 1, or nothing for a dark strip.
    var leds = S.leds;
    function progress(k) {
      var rgb = new Uint8Array(leds * 3), head = Math.min(leds - 1, Math.floor(k * leds));
      for (var i = 0; k >= 0 && i < leds; i++) rgb.set(i < head ? [31, 163, 236] : i === head ? [170, 225, 255] : [5, 26, 38], i * 3);
      strip.draw(rgb);
    }
    progress(0);
    try {
      await S.boot();
    } catch (e) {
      $('boot').textContent = 'Berry did not start: ' + e.message;
      $('boot').classList.add('bad');
      stage.classList.remove('loading');
      progress();
      return;
    }
    var byId = {};
    S.examples.forEach(function (ex) { byId[ex.id] = ex; });
    S.buildLibrary($('cards'), w.animationExamples.getSections(), Array.isArray(saved.open) ? saved.open : null);
    // One interpreter: the previews are rendered first, then the program starts.
    // They are rendered in the order of the list, so that the cards in view are filled first.
    var order = [];
    w.animationExamples.getSections().forEach(function (sec) {
      sec.groups.forEach(function (g) {
        g.items.forEach(function (id) { if (byId[id] && order.indexOf(byId[id]) < 0) order.push(byId[id]); });
      });
    });
    await S.renderThumbs(order, function (ex, i, n) {
      S.cardsOf(ex.id).forEach(function (c) { S.fillCard(c, ex.thumb); });
      $('boot').textContent = 'Loading the previews ' + i + ' / ' + n;
      progress(i / n);
    });
    $('boot').hidden = true;
    stage.classList.remove('loading');
    progress();         // dark: the program draws its first frame next, or reports an error
    // The program: the one named in the address (?example=), else the one of the last visit.
    var want = new URLSearchParams(w.location.search).get('example');
    var last = !want && typeof saved.text === 'string' && saved.text && byId[saved.example];
    if (last) {
      S.current = last;
      S.emit('select', last);
      S.play(true);
      S.show(saved.text);
    } else {
      S.select(byId[want] ? want : 'fire_both_ends');
    }
    S.reveal(S.current.id);
  }
  w.addEventListener('load', init);
})(window);
