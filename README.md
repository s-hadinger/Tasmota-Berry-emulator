# Tasmota Berry Emulator and LED Anim-1D Studio

Write and try LED strip animations in your browser, without hardware. The Berry interpreter is compiled to WebAssembly, and the animations use the [Animation DSL](lib/libesp32/berry_anim_1d/README.md), a small language that is transpiled to Berry and runs on [Tasmota](https://github.com/arendst/Tasmota) devices.

**[Open the LED Anim-1D Studio](https://ota.tasmota.com/led/ledstudio.html)**

[![LED Anim-1D Studio](emulator_screenshot.png)](https://ota.tasmota.com/led/ledstudio.html)

The Animation DSL is a work in progress.

## Features

- Preview animations on a simulated strip, with a timeline view
- More than 140 effects and tutorials, with sliders and palettes to adjust them ([gallery](#gallery))
- Edit the program and see the Berry code generated from it
- Export as an animated PNG
- Send a program to a Tasmota device that has the web page of the library

## Run locally

```bash
git clone https://github.com/s-hadinger/Tasmota-Berry-emulator.git
cd Tasmota-Berry-emulator
open dist/ledstudio.html      # macOS; no server required
```

`dist/index.html` is the classic simulator, with a Berry console. A published copy is at [tasmota.github.io](https://tasmota.github.io/docs/Tasmota-Berry-emulator/index.html).

## Writing animations

```
# @desc Smooth cycling through rainbow colors with custom palette

# Define a palette of rainbow colors including white with constant brightness
palette rainbow_with_white = [
  0xFC0000        # Red
  0xFF8000        # Orange
  0xFFFF00        # Yellow
  0x00FF00        # Green
  0x00FFFF        # Cyan
  0x0080FF        # Blue
  0x8000FF        # Violet
  0xCCCCCC        # White
  0xFC0000        # Red - the first color again, so there is no jump when `saw` starts again
]

# The cycle is 10 seconds
anim back(period = 10s) {
  draw rainbow_with_white[saw(period)]
}

run back
```

| Color pattern | Cylon eye |
|:---:|:---:|
| ![Color pattern timeline](docs/img/color_pattern-15fps-5s.png) | ![Cylon timeline](docs/img/cylon-15fps-5s.png) |

## Documentation

- [Quick Start](lib/libesp32/berry_anim_1d/docs/Quick_Start.md): the language in 12 steps
- [Writing Effects](lib/libesp32/berry_anim_1d/docs/Writing_Effects.md): how to design an effect
- [Language Reference](lib/libesp32/berry_anim_1d/docs/Dsl_Reference.md): complete syntax and built-in functions
- [Tutorials](lib/libesp32/berry_anim_1d/anim_tutorials) and [effects](lib/libesp32/berry_anim_1d/anim_examples)
- [Library overview](lib/libesp32/berry_anim_1d/README.md): use on Tasmota, build and tests
- [Simulator internals](docs/README.md): the JavaScript side
- [Tasmota Berry guide](https://tasmota.github.io/docs/Berry/) and [Berry language](https://berry.readthedocs.io/)

## Gallery

<!-- gallery:start (scripts/render-previews.py) -->

The first 6 seconds of each effect on 30 LEDs. Click a preview to open it in the studio.

### Featured

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fire_both_ends" title="Two Fire2012 flames that burn toward the middle, for a strip around a frame"><img src="docs/img/anim/fire_both_ends.webp" width="160" height="36" alt="Fire from both ends"></a><br><sub>Fire from both ends</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fire2012" title="The classic FastLED fire simulation, step for step, with embers at the base"><img src="docs/img/anim/fire2012.webp" width="160" height="36" alt="Fire2012"></a><br><sub>Fire2012</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=northern_lights" title="Slow green curtains with violet edges, and now and then a brighter streak"><img src="docs/img/anim/northern_lights.webp" width="160" height="36" alt="Northern lights"></a><br><sub>Northern lights</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=pacifica" title="Gentle blue-green ocean waves (after the FastLED effect by Mark Kriegsman and Mary Corey March)"><img src="docs/img/anim/pacifica.webp" width="160" height="36" alt="Pacifica"></a><br><sub>Pacifica</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=juggle" title="Dots of different colors swing at different speeds and weave in and out of step (after FastLED)"><img src="docs/img/anim/juggle.webp" width="160" height="36" alt="Juggle"></a><br><sub>Juggle</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fireworks" title="Rockets climb, burst into a shower of colored sparks and fade"><img src="docs/img/anim/fireworks.webp" width="160" height="36" alt="Fireworks"></a><br><sub>Fireworks</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=dinner_warm_glow" title="A lava lamp for a dinner with friends, golden and red blobs wandering over red and amber"><img src="docs/img/anim/dinner_warm_glow.webp" width="160" height="36" alt="Dinner warm glow"></a><br><sub>Dinner warm glow</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=twinkle_fox" title="Colored lights that swell and fade, each at its own moment, in jewel colors or warmer ones (after FastLED TwinkleFox)"><img src="docs/img/anim/twinkle_fox.webp" width="160" height="36" alt="Twinkle fox"></a><br><sub>Twinkle fox</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=meteor_shower" title="Meteors of different speeds cross the strip, leaving a trail that crumbles"><img src="docs/img/anim/meteor_shower.webp" width="160" height="36" alt="Meteor shower"></a><br><sub>Meteor shower</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=thunderstorm" title="Dark drifting clouds, and lightning that strikes somewhere and flickers"><img src="docs/img/anim/thunderstorm.webp" width="160" height="36" alt="Thunderstorm"></a><br><sub>Thunderstorm</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=pride" title="A rainbow that drifts while waves of brightness run through it (after FastLED Pride2015)"><img src="docs/img/anim/pride.webp" width="160" height="36" alt="Pride"></a><br><sub>Pride</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=tide" title="The sea runs up the sand and back, leaving it wet"><img src="docs/img/anim/tide.webp" width="160" height="36" alt="Tide"></a><br><sub>Tide</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=stacker" title="Blocks slide down the strip and pile up; a full pile slides out as a whole (after WLED Tetrix)"><img src="docs/img/anim/stacker.webp" width="160" height="36" alt="Stacker"></a><br><sub>Stacker</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=hyperspace" title="Distant stars appear at the center and stretch into streaks as they rush past either end"><img src="docs/img/anim/hyperspace.webp" width="160" height="36" alt="Hyperspace"></a><br><sub>Hyperspace</sub></td>
</tr>
</table>

### Classics

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=alternate" title="Two colors on every other LED, swapping places"><img src="docs/img/anim/alternate.webp" width="160" height="36" alt="Alternate"></a><br><sub>Alternate</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=blink" title="One color, on and off. With the option cycle, each blink takes the next color of a palette"><img src="docs/img/anim/blink.webp" width="160" height="36" alt="Blink"></a><br><sub>Blink</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=breathe" title="One color, brighter and dimmer like a slow breath"><img src="docs/img/anim/breathe.webp" width="160" height="36" alt="Breathe"></a><br><sub>Breathe</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=color_bands" title="The colors of a palette side by side, turning slowly around the strip"><img src="docs/img/anim/color_bands.webp" width="160" height="36" alt="Color bands"></a><br><sub>Color bands</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=color_fade" title="The whole strip glides slowly through the colors of a palette"><img src="docs/img/anim/color_fade.webp" width="160" height="36" alt="Color fade"></a><br><sub>Color fade</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=color_jump" title="The whole strip jumps from one color of a palette to the next"><img src="docs/img/anim/color_jump.webp" width="160" height="36" alt="Color jump"></a><br><sub>Color jump</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=color_loop" title="The whole strip goes slowly through all the colors"><img src="docs/img/anim/color_loop.webp" width="160" height="36" alt="Color loop"></a><br><sub>Color loop</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=wipe" title="The strip fills from the start, again and again. With the option cycle, each pass takes the next color of a palette"><img src="docs/img/anim/wipe.webp" width="160" height="36" alt="Color wipe"></a><br><sub>Color wipe</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fill_and_empty" title="The color fills the strip from the start, then leaves it the same way. With the option cycle, each round takes the next color of a palette"><img src="docs/img/anim/fill_and_empty.webp" width="160" height="36" alt="Fill and empty"></a><br><sub>Fill and empty</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=rainbow" title="All the colors, scrolling toward the end of the strip"><img src="docs/img/anim/rainbow.webp" width="160" height="36" alt="Rainbow"></a><br><sub>Rainbow</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=wipe_colors" title="Each wipe covers the strip with a new random color"><img src="docs/img/anim/wipe_colors.webp" width="160" height="36" alt="Random wipes"></a><br><sub>Random wipes</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=solid" title="One color of your choice"><img src="docs/img/anim/solid.webp" width="160" height="36" alt="Solid"></a><br><sub>Solid</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=strobe" title="Short flashes"><img src="docs/img/anim/strobe.webp" width="160" height="36" alt="Strobe"></a><br><sub>Strobe</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=sweep" title="One color spreads over the other, then gives the strip back"><img src="docs/img/anim/sweep.webp" width="160" height="36" alt="Sweep"></a><br><sub>Sweep</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=chase" title="3 LEDs on, 3 off, moving to the end"><img src="docs/img/anim/chase.webp" width="160" height="36" alt="Theater chase"></a><br><sub>Theater chase</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=wipe_center" title="The color opens from the middle to both ends, again and again. With the option cycle, each pass takes the next color of a palette"><img src="docs/img/anim/wipe_center.webp" width="160" height="36" alt="Wipe from the center"></a><br><sub>Wipe from the center</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=wipe_reverse" title="The color takes the strip from the last LED to the first, again and again. With the option cycle, each pass takes the next color of a palette"><img src="docs/img/anim/wipe_reverse.webp" width="160" height="36" alt="Wipe from the end"></a><br><sub>Wipe from the end</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=wipe_inward" title="The color comes in from both ends and meets in the middle. With the option cycle, each pass takes the next color of a palette"><img src="docs/img/anim/wipe_inward.webp" width="160" height="36" alt="Wipe to the center"></a><br><sub>Wipe to the center</sub></td>
</tr>
</table>

### Fire and warm light

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fire_both_ends" title="Two Fire2012 flames that burn toward the middle, for a strip around a frame"><img src="docs/img/anim/fire_both_ends.webp" width="160" height="36" alt="Fire from both ends"></a><br><sub>Fire from both ends</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fire2012" title="The classic FastLED fire simulation, step for step, with embers at the base"><img src="docs/img/anim/fire2012.webp" width="160" height="36" alt="Fire2012"></a><br><sub>Fire2012</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=dinner_warm_glow" title="A lava lamp for a dinner with friends, golden and red blobs wandering over red and amber"><img src="docs/img/anim/dinner_warm_glow.webp" width="160" height="36" alt="Dinner warm glow"></a><br><sub>Dinner warm glow</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=blue_fire" title="The Fire2012 simulation with the colors of a gas flame"><img src="docs/img/anim/blue_fire.webp" width="160" height="36" alt="Blue fire"></a><br><sub>Blue fire</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=candle" title="Warm color with a random flicker"><img src="docs/img/anim/candle.webp" width="160" height="36" alt="Candle"></a><br><sub>Candle</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=candles" title="A row of small flames, each one flickering on its own"><img src="docs/img/anim/candles.webp" width="160" height="36" alt="Candles"></a><br><sub>Candles</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=embers" title="A bed of coals that glows unevenly, with a spark now and then"><img src="docs/img/anim/embers.webp" width="160" height="36" alt="Embers"></a><br><sub>Embers</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fire" title="Heat rises from the start of the strip, spreads and cools (less cooling = taller flames)"><img src="docs/img/anim/fire.webp" width="160" height="36" alt="Fire"></a><br><sub>Fire</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fireside" title="The glow of a fire on a wall, without the flames"><img src="docs/img/anim/fireside.webp" width="160" height="36" alt="Fireside"></a><br><sub>Fireside</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=lava_flow" title="Molten rock creeping along the strip under a dark crust"><img src="docs/img/anim/lava_flow.webp" width="160" height="36" alt="Lava flow"></a><br><sub>Lava flow</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=lava_lamp" title="Slow random blobs with soft edges over a sloshing background"><img src="docs/img/anim/lava_lamp.webp" width="160" height="36" alt="Lava lamp"></a><br><sub>Lava lamp</sub></td>
</tr>
</table>

### Water, sky and nature

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=northern_lights" title="Slow green curtains with violet edges, and now and then a brighter streak"><img src="docs/img/anim/northern_lights.webp" width="160" height="36" alt="Northern lights"></a><br><sub>Northern lights</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=pacifica" title="Gentle blue-green ocean waves (after the FastLED effect by Mark Kriegsman and Mary Corey March)"><img src="docs/img/anim/pacifica.webp" width="160" height="36" alt="Pacifica"></a><br><sub>Pacifica</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=thunderstorm" title="Dark drifting clouds, and lightning that strikes somewhere and flickers"><img src="docs/img/anim/thunderstorm.webp" width="160" height="36" alt="Thunderstorm"></a><br><sub>Thunderstorm</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=tide" title="The sea runs up the sand and back, leaving it wet"><img src="docs/img/anim/tide.webp" width="160" height="36" alt="Tide"></a><br><sub>Tide</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=deep_sea" title="Glows of living light appear in the dark water, spread and fade"><img src="docs/img/anim/deep_sea.webp" width="160" height="36" alt="Deep sea"></a><br><sub>Deep sea</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=drip" title="A bead swells at the first LED, falls into a pool and throws two droplets back up (after WLED Drip)"><img src="docs/img/anim/drip.webp" width="160" height="36" alt="Drip"></a><br><sub>Drip</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fireflies" title="A few small lights wander in the dark and glow in turn"><img src="docs/img/anim/fireflies.webp" width="160" height="36" alt="Fireflies"></a><br><sub>Fireflies</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=forest" title="Leaves moving in the breeze, with spots of sunlight coming through"><img src="docs/img/anim/forest.webp" width="160" height="36" alt="Forest"></a><br><sub>Forest</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=ocean" title="Slow blue noise with a layer of white foam"><img src="docs/img/anim/ocean.webp" width="160" height="36" alt="Ocean"></a><br><sub>Ocean</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=rain" title="Drops run along the strip, the near ones fast and bright, the far ones slow and dim"><img src="docs/img/anim/rain.webp" width="160" height="36" alt="Rain"></a><br><sub>Rain</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=ripples" title="Drops fall on still water, each one sending a ring to both sides"><img src="docs/img/anim/ripples.webp" width="160" height="36" alt="Ripples"></a><br><sub>Ripples</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=snow" title="Flakes drift slowly along the strip, the near ones faster than the far ones"><img src="docs/img/anim/snow.webp" width="160" height="36" alt="Snow"></a><br><sub>Snow</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=starry_night" title="Twinkling stars, and a shooting star from time to time"><img src="docs/img/anim/starry_night.webp" width="160" height="36" alt="Starry night"></a><br><sub>Starry night</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=summer_sky" title="White clouds drift across the blue"><img src="docs/img/anim/summer_sky.webp" width="160" height="36" alt="Summer sky"></a><br><sub>Summer sky</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=sunrise" title="The whole strip goes from black to warm white in 20 seconds"><img src="docs/img/anim/sunrise.webp" width="160" height="36" alt="Sunrise"></a><br><sub>Sunrise</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=sunset" title="Daylight turns orange, then red, night falls and the first stars come out"><img src="docs/img/anim/sunset.webp" width="160" height="36" alt="Sunset"></a><br><sub>Sunset</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=waterfall" title="Water rushing to the end of the strip, where it lands in a spray"><img src="docs/img/anim/waterfall.webp" width="160" height="36" alt="Waterfall"></a><br><sub>Waterfall</sub></td>
</tr>
</table>

### Comets and chases

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=juggle" title="Dots of different colors swing at different speeds and weave in and out of step (after FastLED)"><img src="docs/img/anim/juggle.webp" width="160" height="36" alt="Juggle"></a><br><sub>Juggle</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=meteor_shower" title="Meteors of different speeds cross the strip, leaving a trail that crumbles"><img src="docs/img/anim/meteor_shower.webp" width="160" height="36" alt="Meteor shower"></a><br><sub>Meteor shower</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=stacker" title="Blocks slide down the strip and pile up; a full pile slides out as a whole (after WLED Tetrix)"><img src="docs/img/anim/stacker.webp" width="160" height="36" alt="Stacker"></a><br><sub>Stacker</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=hyperspace" title="Distant stars appear at the center and stretch into streaks as they rush past either end"><img src="docs/img/anim/hyperspace.webp" width="160" height="36" alt="Hyperspace"></a><br><sub>Hyperspace</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=android" title="A section that grows and shrinks while it runs around the strip (after WLED)"><img src="docs/img/anim/android.webp" width="160" height="36" alt="Android"></a><br><sub>Android</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=bouncing_balls" title="A few particles with gravity"><img src="docs/img/anim/bouncing_balls.webp" width="160" height="36" alt="Bouncing balls"></a><br><sub>Bouncing balls</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=collision" title="Two comets of random colors run at each other and meet somewhere. It ends in a flash, a shower of sparks, a bounce, a fusion or a crossing"><img src="docs/img/anim/collision.webp" width="160" height="36" alt="Collision"></a><br><sub>Collision</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=comet" title="A moving dot with a smooth fading trail"><img src="docs/img/anim/comet.webp" width="160" height="36" alt="Comet"></a><br><sub>Comet</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=dual_scanner" title="Two eyes of different colors that cross each other"><img src="docs/img/anim/dual_scanner.webp" width="160" height="36" alt="Dual scanner"></a><br><sub>Dual scanner</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=kitt" title="A red eye with a fading tail, going back and forth as on the car of Knight Rider"><img src="docs/img/anim/kitt.webp" width="160" height="36" alt="KITT"></a><br><sub>KITT</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=scanner" title="A soft red eye sweeping back and forth"><img src="docs/img/anim/scanner.webp" width="160" height="36" alt="Larson scanner"></a><br><sub>Larson scanner</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=lighthouse" title="A narrow beam that turns around the strip"><img src="docs/img/anim/lighthouse.webp" width="160" height="36" alt="Lighthouse"></a><br><sub>Lighthouse</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=marquee" title="The bulbs of a theater sign, stepping one LED at a time"><img src="docs/img/anim/marquee.webp" width="160" height="36" alt="Marquee"></a><br><sub>Marquee</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=meteor" title="A bright head with a trail that decays unevenly"><img src="docs/img/anim/meteor.webp" width="160" height="36" alt="Meteor"></a><br><sub>Meteor</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=newtons_cradle" title="Five polished balls pass a blow from one end of the row to the other"><img src="docs/img/anim/newtons_cradle.webp" width="160" height="36" alt="Newton&#x27;s cradle"></a><br><sub>Newton&#x27;s cradle</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=night_train" title="White headlights and amber windows glide into a station, the doors light up, then the red tail lamp slips away"><img src="docs/img/anim/night_train.webp" width="160" height="36" alt="Night train"></a><br><sub>Night train</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=radar" title="A sweep with an afterglow, and blips that light up when it passes over them"><img src="docs/img/anim/radar.webp" width="160" height="36" alt="Radar"></a><br><sub>Radar</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=rainbow_chase" title="A theater chase in the colors of a scrolling rainbow"><img src="docs/img/anim/rainbow_chase.webp" width="160" height="36" alt="Rainbow chase"></a><br><sub>Rainbow chase</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=running_lights" title="Smooth waves of light running to the end of the strip"><img src="docs/img/anim/running_lights.webp" width="160" height="36" alt="Running lights"></a><br><sub>Running lights</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=sinelon" title="A dot swings from end to end and its trail slowly changes color (after FastLED)"><img src="docs/img/anim/sinelon.webp" width="160" height="36" alt="Sinelon"></a><br><sub>Sinelon</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=snake" title="It goes for the red food, eats it and grows, until it is too long for the strip"><img src="docs/img/anim/snake.webp" width="160" height="36" alt="Snake"></a><br><sub>Snake</sub></td>
</tr>
</table>

### Colors and gradients

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=pride" title="A rainbow that drifts while waves of brightness run through it (after FastLED Pride2015)"><img src="docs/img/anim/pride.webp" width="160" height="36" alt="Pride"></a><br><sub>Pride</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=chromatic_sort" title="Neighboring beads trade places one pair at a time until their colors form a gradient"><img src="docs/img/anim/chromatic_sort.webp" width="160" height="36" alt="Chromatic sort"></a><br><sub>Chromatic sort</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=duo" title="Two colors of your choice, flowing into each other"><img src="docs/img/anim/duo.webp" width="160" height="36" alt="Duo"></a><br><sub>Duo</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=gradient" title="One color at the start of the strip, another at the end"><img src="docs/img/anim/gradient.webp" width="160" height="36" alt="Gradient"></a><br><sub>Gradient</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=moire_silk" title="Two combs of colored light slide past each other and a bright fold travels through the weave"><img src="docs/img/anim/moire_silk.webp" width="160" height="36" alt="Moiré silk"></a><br><sub>Moiré silk</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=opal" title="Pale colors that shift like the inside of a shell"><img src="docs/img/anim/opal.webp" width="160" height="36" alt="Opal"></a><br><sub>Opal</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=pastel" title="Soft candy colors that melt slowly into each other"><img src="docs/img/anim/pastel.webp" width="160" height="36" alt="Pastel"></a><br><sub>Pastel</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=plasma" title="Two sine waves of different lengths moving in opposite directions"><img src="docs/img/anim/plasma.webp" width="160" height="36" alt="Plasma"></a><br><sub>Plasma</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=synthwave" title="Pink, violet and cyan neon, with lines of light running through"><img src="docs/img/anim/synthwave.webp" width="160" height="36" alt="Synthwave"></a><br><sub>Synthwave</sub></td>
</tr>
</table>

### Sparkles

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=twinkle_fox" title="Colored lights that swell and fade, each at its own moment, in jewel colors or warmer ones (after FastLED TwinkleFox)"><img src="docs/img/anim/twinkle_fox.webp" width="160" height="36" alt="Twinkle fox"></a><br><sub>Twinkle fox</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=confetti" title="Specks of random colors that light up and fade (after FastLED)"><img src="docs/img/anim/confetti.webp" width="160" height="36" alt="Confetti"></a><br><sub>Confetti</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=dissolve" title="A color takes the strip one random LED at a time, then leaves it the same way"><img src="docs/img/anim/dissolve.webp" width="160" height="36" alt="Dissolve"></a><br><sub>Dissolve</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fairy_lights" title="A string of warm bulbs, each one glowing at its own pace"><img src="docs/img/anim/fairy_lights.webp" width="160" height="36" alt="Fairy lights"></a><br><sub>Fairy lights</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fractal_bloom" title="A single spark splits into mirrored branches, drawing Sierpinski triangles in the timeline"><img src="docs/img/anim/fractal_bloom.webp" width="160" height="36" alt="Fractal bloom"></a><br><sub>Fractal bloom</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=glitter" title="A scrolling rainbow with white glitter on top (after FastLED)"><img src="docs/img/anim/glitter.webp" width="160" height="36" alt="Glitter"></a><br><sub>Glitter</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=gold_shimmer" title="Gold that catches the light"><img src="docs/img/anim/gold_shimmer.webp" width="160" height="36" alt="Gold shimmer"></a><br><sub>Gold shimmer</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=matrix" title="Green digital rain running down the strip"><img src="docs/img/anim/matrix.webp" width="160" height="36" alt="Matrix"></a><br><sub>Matrix</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=sparkle" title="Single LEDs flash over a quiet color"><img src="docs/img/anim/sparkle.webp" width="160" height="36" alt="Sparkle"></a><br><sub>Sparkle</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=twinkle" title="Random stars that light up and fade on a dark blue sky"><img src="docs/img/anim/twinkle.webp" width="160" height="36" alt="Twinkle"></a><br><sub>Twinkle</sub></td>
</tr>
</table>

### Party and seasons

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=fireworks" title="Rockets climb, burst into a shower of colored sparks and fade"><img src="docs/img/anim/fireworks.webp" width="160" height="36" alt="Fireworks"></a><br><sub>Fireworks</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=bpm" title="Stripes of party colors that swing to a beat (after FastLED)"><img src="docs/img/anim/bpm.webp" width="160" height="36" alt="BPM"></a><br><sub>BPM</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=candy_cane" title="Red and white stripes that turn slowly"><img src="docs/img/anim/candy_cane.webp" width="160" height="36" alt="Candy cane"></a><br><sub>Candy cane</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=champagne" title="Golden, with fine bubbles rising"><img src="docs/img/anim/champagne.webp" width="160" height="36" alt="Champagne"></a><br><sub>Champagne</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=christmas_lights" title="A string of red, green, blue and amber bulbs, each glowing at its own pace"><img src="docs/img/anim/christmas_lights.webp" width="160" height="36" alt="Christmas lights"></a><br><sub>Christmas lights</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=disco" title="Colored spots that jump to another place on every beat"><img src="docs/img/anim/disco.webp" width="160" height="36" alt="Disco"></a><br><sub>Disco</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=halloween" title="In a dim purple fog, pairs of eyes open, stare, blink and vanish"><img src="docs/img/anim/halloween.webp" width="160" height="36" alt="Halloween"></a><br><sub>Halloween</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=heartbeat" title="Two beats and a rest"><img src="docs/img/anim/heartbeat.webp" width="160" height="36" alt="Heartbeat"></a><br><sub>Heartbeat</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=playlist" title="Four effects in turn, each one fading into the next"><img src="docs/img/anim/playlist.webp" width="160" height="36" alt="Playlist"></a><br><sub>Playlist</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=police" title="Red and blue halves alternating"><img src="docs/img/anim/police.webp" width="160" height="36" alt="Police lights"></a><br><sub>Police lights</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=show" title="A sequence that cross-fades between two colors, then gives three pulses, in a loop"><img src="docs/img/anim/show.webp" width="160" height="36" alt="Show"></a><br><sub>Show</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=tricolor" title="Three colors of your choice side by side, waving gently"><img src="docs/img/anim/tricolor.webp" width="160" height="36" alt="Tricolor"></a><br><sub>Tricolor</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=vu_meter" title="A level with a peak marker that falls slowly. Random here; on a device, feed it with input(&quot;volume&quot;)"><img src="docs/img/anim/vu_meter.webp" width="160" height="36" alt="VU meter"></a><br><sub>VU meter</sub></td>
</tr>
</table>

### Home and status

<table>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=alarm" title="Red stripes run from the middle to both ends, over a red that pulses"><img src="docs/img/anim/alarm.webp" width="160" height="36" alt="Alarm"></a><br><sub>Alarm</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=charging" title="A battery level, with a pulse that runs up to it"><img src="docs/img/anim/charging.webp" width="160" height="36" alt="Charging"></a><br><sub>Charging</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=doorbell" title="Two chimes, each one a wave that runs from the middle to both ends"><img src="docs/img/anim/doorbell.webp" width="160" height="36" alt="Doorbell"></a><br><sub>Doorbell</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=gauge" title="Shows a value from 0 to 100% on a scale from blue to red. Set `level` from a rule or from Berry"><img src="docs/img/anim/gauge.webp" width="160" height="36" alt="Gauge"></a><br><sub>Gauge</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=night_light" title="A dim warm glow that breathes very slowly"><img src="docs/img/anim/night_light.webp" width="160" height="36" alt="Night light"></a><br><sub>Night light</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=notification" title="Two soft pulses that open from the middle, then a pause"><img src="docs/img/anim/notification.webp" width="160" height="36" alt="Notification"></a><br><sub>Notification</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=staircase" title="The light walks along the strip, stays, then goes off the same way"><img src="docs/img/anim/staircase.webp" width="160" height="36" alt="Staircase"></a><br><sub>Staircase</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=timer" title="The strip fills up in a given time, then flashes. A kitchen timer"><img src="docs/img/anim/timer.webp" width="160" height="36" alt="Timer"></a><br><sub>Timer</sub></td>
</tr>
<tr>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=traffic_light" title="Green, amber and red in turn, each on its third of the strip"><img src="docs/img/anim/traffic_light.webp" width="160" height="36" alt="Traffic light"></a><br><sub>Traffic light</sub></td>
<td align="center"><a href="https://ota.tasmota.com/led/ledstudio.html?example=white" title="A steady light, from cool daylight to warm white"><img src="docs/img/anim/white.webp" width="160" height="36" alt="White"></a><br><sub>White</sub></td>
</tr>
</table>

<!-- gallery:end -->

## Building from source

You need Make, Clang or GCC, and Python 3. The browser build also needs [Emscripten](https://emscripten.org/docs/getting_started/downloads.html); a copy of the SDK manager is in `emsdk/`:

```bash
./emsdk/emsdk install latest      # once
./emsdk/emsdk activate latest     # once
./build.sh                        # native ./berry, then dist/berry.js and dist/ledstudio.html
```

The studio page holds a preview of every example, rendered with the native `./berry` when the page is built. After a change of an example, of the library or of the studio sources, run the bundle scripts, `scripts/bundle-studio.py` last. The [CI](.github/workflows/studio.yml) fails when `dist/ledstudio.html` is out of date.

The native interpreter alone:

```bash
make -C berry-lang
```

Run the tests, after building the native interpreter:

```bash
./run_all_tests.sh
```

## Project structure

| Path | Content |
|---|---|
| `dist/` | the studio (`ledstudio.html`) and the classic simulator (`index.html`) |
| `lib/libesp32/berry_anim_1d/` | the Animation DSL: transpiler, runtime, effects, tutorials, tests, docs |
| `berry-lang/` | Berry interpreter |
| `tasmota_env/` | stand-ins for the Tasmota modules |
| `scripts/` | scripts that bundle the files of `dist/` |
| `docs/` | simulator documentation |
| `emsdk/` | Emscripten SDK manager |

## Contributing

Fork the repository, create a branch, run the tests, and open a pull request.

## License

[MIT](LICENSE).

Third-party code keeps its own license: [Berry](berry-lang/LICENSE), [re1.5](berry-lang/re1.5/LICENSE), [CodeMirror](dist/codemirror/LICENSE), [fflate](dist/fflate.LICENSE) and [emsdk](emsdk/LICENSE).
