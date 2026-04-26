// config.h — Custom PCB, STM32F072CB, 6x16 matrix, 84 keys

#pragma once


/* Matrix dimensions */
#define MATRIX_ROWS 6
#define MATRIX_COLS 16

/*
 * Row pins (output, driven LOW to scan)
 * Row 0: PA7
 * Row 1: PB0
 * Row 2: PB1
 * Row 3: PB2
 * Row 4: PB7
 * Row 5: PB10
 */
#define MATRIX_ROW_PINS { A7, B0, B1, B2, B7, B10 }

/*
 * Column pins (input, pulled HIGH, read LOW when key pressed)
 * Col  0: PB12
 * Col  1: PB13
 * Col  2: PB14
 * Col  3: PB15
 * Col  4: PA8
 * Col  5: PA9
 * Col  6: PA10
 * Col  7: PA14
 * Col  8: PA15
 * Col  9: PB3
 * Col 10: PB4
 * Col 11: PB5
 * Col 12: PB6
 * Col 13: PA3
 * Col 14: PA4
 * Col 15: PA2
 */
#define MATRIX_COL_PINS { B12, B13, B14, B15, A8, A9, A10, A14, A15, B3, B4, B5, B6, A3, A4, A2 }

/* COL2ROW or ROW2COL diode direction */
#define DIODE_DIRECTION COL2ROW

/* Debounce in milliseconds */
#define DEBOUNCE 5

/* Disable unused features to save flash */
#define UNICODE_MODE UNICODE_MODE_WINCOMPOSE

#define WS2812_DI_PIN A13
#define WS2812_DRIVER bitbang
#define RGB_MATRIX_LED_COUNT 84
#define RGB_MATRIX_MAXIMUM_BRIGHTNESS 100
#define RGB_MATRIX_ANIMATIONS 
#define ENABLE_RGB_MATRIX_CYCLE_ALL
#define SWD_DEBUG_ENABLE 0
#define RGBLIGHT_LIMIT_VAL 200 
#define WS2812_TIMING 1000
#define WS2812_T1H 900
#define WS2812_T0H 300
#define WS2812_T1L 600
#define WS2812_T0L 900
#define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_CYCLE_ALL
#define RGB_MATRIX_DEFAULT_HUE 0
#define RGB_MATRIX_DEFAULT_SAT 255
#define RGB_MATRIX_DEFAULT_VAL 50
#define ENABLE_RGB_MATRIX_CYCLE_ALL
