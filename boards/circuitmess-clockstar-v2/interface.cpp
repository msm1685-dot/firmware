#include "interface.h"

// Adjust this include path only if your fork's configPins.h sits elsewhere
#if __has_include("core/configPins.h")
    #include "core/configPins.h"
#elif __has_include("../../src/core/configPins.h")
    #include "../../src/core/configPins.h"
#endif

#include <Wire.h>

void _setup_gpio() {
#ifdef bruceConfigPins
    bruceConfigPins.i2c_bus = {GPIO_NUM_4, GPIO_NUM_5};
#else
    extern BruceConfigPins bruceConfigPins;
    bruceConfigPins.i2c_bus = {GPIO_NUM_4, GPIO_NUM_5};
#endif
}

void _init_hardware() {
    _setup_gpio();
    Wire.begin(GPIO_NUM_4, GPIO_NUM_5);
}

void InputHandler() {
    // Minimal stub to satisfy taskInputHandler() until Clockstar v2 button polling is wired
}
