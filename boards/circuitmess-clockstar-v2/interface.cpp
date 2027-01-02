#include "interface.h"

// Adjust this include path only if your repo's configPins.h lives elsewhere
// (e.g., "../../src/core/configPins.h" or "core/configPins.h").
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
    // Fallback if your fork's configPins.h declares the global instance directly
    extern BruceConfigPins bruceConfigPins;
    bruceConfigPins.i2c_bus = {GPIO_NUM_4, GPIO_NUM_5};
#endif
}

void _init_hardware() {
    _setup_gpio();
    Wire.begin(GPIO_NUM_4, GPIO_NUM_5);
}
