#include "quantum.h"
#include "hal.h"

led_config_t g_led_config = {
    // Matrix map: [row][col] = LED index, NO_LED = no LED
    {
        // Row 0: 16 keys → LEDs 0–15 (left to right)
        {  0,  1,  2,  3,  4,  5,  6,  7,  8,  9, 10, 11, 12, 13, 14, 15 },
        // Row 1: 16 keys → LEDs 16–31 (right to left, serpentine)
        { 31, 30, 29, 28, 27, 26, 25, 24, 23, 22, 21, 20, 19, 18, 17, 16 },
        // Row 2: 16 keys → LEDs 32–47 (left to right)
        { 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47 },
        // Row 3: 12 keys → LEDs 48–59 (right to left), last 4 cols no LED
        { NO_LED, NO_LED, NO_LED, NO_LED, 59, 58, 57, 56, 55, 54, 53, 52, 51, 50, 49, 48 },
        // Row 4: no LEDs yet
        { NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED },
        // Row 5: no LEDs yet
        { NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED },
    },
    // LED physical positions (x: 0–224, y: 0–64)
    {
        // Row 0 — LEDs 0–15 (left to right)
        { 0, 0},  { 15, 0},  { 30, 0},  { 45, 0},  { 60, 0},  { 75, 0},  { 90, 0},  {105, 0},
        {120, 0}, {135, 0},  {150, 0},  {165, 0},  {180, 0},  {195, 0},  {210, 0},  {224, 0},
        // Row 1 — LEDs 16–31 (right to left, serpentine)
        {224, 21}, {210, 21}, {195, 21}, {180, 21}, {165, 21}, {150, 21}, {135, 21}, {120, 21},
        {105, 21}, { 90, 21}, { 75, 21}, { 60, 21}, { 45, 21}, { 30, 21}, { 15, 21}, {  0, 21},
        // Row 2 — LEDs 32–47 (left to right)
        {  0, 42}, { 15, 42}, { 30, 42}, { 45, 42}, { 60, 42}, { 75, 42}, { 90, 42}, {105, 42},
        {120, 42}, {135, 42}, {150, 42}, {165, 42}, {180, 42}, {195, 42}, {210, 42}, {224, 42},
        // Row 3 — LEDs 48–59 (right to left, only 12)
        {224, 64}, {210, 64}, {195, 64}, {180, 64}, {165, 64}, {150, 64},
        {135, 64}, {120, 64}, {105, 64}, { 90, 64}, { 75, 64}, { 60, 64},
    },
    // LED flags: 4 = key LED
    {
        // Row 0 — 16 LEDs
        4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
        // Row 1 — 16 LEDs
        4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
        // Row 2 — 16 LEDs
        4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
        // Row 3 — 12 LEDs
        4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,
    },
};

void keyboard_pre_init_user(void) {
    palSetPadMode(GPIOA, 13, PAL_MODE_OUTPUT_PUSHPULL);
    palClearPad(GPIOA, 13);
}

void keyboard_post_init_user(void) {
    rgb_matrix_mode(RGB_MATRIX_CYCLE_ALL);
    rgb_matrix_toggle();
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_F14:
            if (record->event.pressed) {
                send_string("dih");
            }
            return false;
    }
    return true;
}