#include "core/utils.h"
#include "hal/device.h"
#include <driver/gpio.h>
#include <interface.h>
#include "../../src/core/configPins.h"

void _setup_gpio() {
    bruceConfigPins.i2c_bus = {GPIO_NUM_4, GPIO_NUM_5};
    bruceConfigPins.sys_i2c = {GPIO_NUM_4, GPIO_NUM_5};

    bruceConfigPins.up = GPIO_NUM_40;
    bruceConfigPins.down = GPIO_NUM_38;
    bruceConfigPins.sel = GPIO_NUM_39;
    bruceConfigPins.esc = GPIO_NUM_37;

    bruceConfigPins.rotation = 0;
}
