# gpio - the Tasmota module `gpio`, emulated: the GPIO chosen for each function in the template
var gpio = module('gpio')
gpio.WS2812 = 1

# function, index -> GPIO number; WS2812-1 is configured, on GPIO 0
var pins = {gpio.WS2812: [0]}

# gpio.pin(func, index) -> GPIO number, or -1 when this function is not configured
def gpio_pin(func, index)
  var l = pins.find(func)
  if index == nil  index = 0  end
  return l != nil && index < size(l) && l[index] != nil ? l[index] : -1
end
gpio.pin = gpio_pin

# gpio.pin_used(func, index) -> bool
def gpio_pin_used(func, index)
  return gpio_pin(func, index) >= 0
end
gpio.pin_used = gpio_pin_used

# emulator only: configure GPIO `pin` for function `func`, index `index` (nil: not configured)
def gpio_configure(func, index, pin)
  if !pins.contains(func)  pins[func] = []  end
  while size(pins[func]) <= index  pins[func].push(nil)  end
  pins[func][index] = pin
end
gpio.configure = gpio_configure

return gpio
