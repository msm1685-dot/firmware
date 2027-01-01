#include "core/utils.h"
#include "hal/device.h"
#include <driver/gpio.h>
#include <interface.h>

#if defined(__has_include)
#if __has_include("core/configPins.h")
#include "core/configPins.h"
#elif __has_include("../../src/core/configPins.h")
#include "../../src/core/configPins.h"
#elif __has_include("core/config.h")
#include "core/config.h"
#endif
#endif

namespace {
template <typename T>
void set_if_present(...) {}

template <typename T, typename V>
auto set_i2c_bus(T &cfg, const V &val, int) -> decltype(cfg.i2c_bus = val, void()) {
    cfg.i2c_bus = val;
}
template <typename T, typename V>
void set_i2c_bus(T &, const V &, long) {}

template <typename T, typename V>
auto set_sys_i2c(T &cfg, const V &val, int) -> decltype(cfg.sys_i2c = val, void()) {
    cfg.sys_i2c = val;
}
template <typename T, typename V>
void set_sys_i2c(T &, const V &, long) {}
} // namespace

void _setup_gpio() {
#if defined(BRUCE_HAS_CONFIG_PINS) || defined(CONFIG_PINS_H)
    set_i2c_bus(bruceConfigPins, std::pair<gpio_num_t, gpio_num_t>{GPIO_NUM_4, GPIO_NUM_5}, 0);
    set_sys_i2c(bruceConfigPins, std::pair<gpio_num_t, gpio_num_t>{GPIO_NUM_4, GPIO_NUM_5}, 0);
#endif
}
