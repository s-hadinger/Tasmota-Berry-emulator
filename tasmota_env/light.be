# light - the Tasmota module `light`, emulated: one RGB light, which drives the WS2812-1 strip
#
# Only what the emulator uses. Tests change the light with `light.set()`, as on a device.
var light = module("light")

var state = {"power": true, "bri": 255}     # Power, and the brightness of Dimmer (0..255)
var cur_scheme = 0                          # Scheme

# light.get([num, name]) -> map, or the value `name` of the map
def light_get(num, name)
  if num != nil && num != 0  return nil  end
  if name != nil  return state.find(name)  end
  return {"power": state["power"], "bri": state["bri"]}
end
light.get = light_get

# light.set(values:map [, num]) -> map: changes `power` and `bri`
def light_set(v, num)
  if v.contains("power")  state["power"] = bool(v["power"])  end
  if v.contains("bri")  state["bri"] = v["bri"] < 0 ? 0 : (v["bri"] > 255 ? 255 : v["bri"])  end
  return light_get(num)
end
light.set = light_set

# light.set_bri(bri:int) -> nil
def light_set_bri(bri)
  light_set({"bri": bri})
end
light.set_bri = light_set_bri

# light.scheme([scheme:int or "berry"]) -> int or "berry": the scheme, selected first when given;
# does not switch the light on. "berry" leaves the strip to Berry: scheme 15, as in a firmware
# with USE_NETWORK_LIGHT_SCHEMES, where the schemes go from 0 to 16.
def light_scheme(n)
  if n != nil
    if n == "berry"  n = 15  end
    if type(n) != "int" || n < 0 || n > 16  raise "value_error", "invalid scheme"  end
    cur_scheme = n
  end
  return cur_scheme == 15 ? "berry" : cur_scheme
end
light.scheme = light_scheme

return light
