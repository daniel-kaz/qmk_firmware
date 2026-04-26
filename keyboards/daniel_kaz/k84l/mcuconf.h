#pragma once

#include_next <mcuconf.h>

#undef STM32_HSI48_ENABLED
#define STM32_HSI48_ENABLED TRUE

#undef STM32_SW
#define STM32_SW STM32_SW_HSI48