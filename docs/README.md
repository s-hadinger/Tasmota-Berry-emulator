# Simulator documentation

The animation language is documented in [`lib/libesp32/berry_anim_1d/docs`](../lib/libesp32/berry_anim_1d/docs): start with [Quick_Start.md](../lib/libesp32/berry_anim_1d/docs/Quick_Start.md).

This folder documents the browser side of the simulator:

- [BERRY_JS_MODULE.md](BERRY_JS_MODULE.md): the `js` module of Berry, and the functions that JavaScript calls
- [LED_STRIP_API_GUIDE.md](LED_STRIP_API_GUIDE.md): LED strip rendering and animation loop of `dist/index.html`

## Link to an example

Both pages load an example given by its ID in the URL: the file name without `.anim`.

```
dist/ledstudio.html?example=fire2012
dist/index.html?example=chap_1_30_twinkle
```

`index.html` also accepts the short form `ex`.
