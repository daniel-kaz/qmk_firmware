// keymap.c — Custom PCB 6x16 matrix, 84 keys
// Matrix is 6 rows x 16 cols = 96 positions; 12 are KC_NO (unused/no switch)
// Adjust KC_NO positions to match your actual PCB layout.

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT(
        // Row 0 (15 keys — col 15 unused in this row example)
        KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  QK_RGB_MATRIX_MODE_NEXT, QK_RGB_MATRIX_TOGGLE, QK_BOOT,

        // Row 1
        KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC, KC_HOME, 

        // Row 2
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS, KC_PGUP, 

        // Row 3
        KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,  KC_ENTER, KC_PGDN, 

        // Row 4
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSFT, KC_UP, KC_END,

        // Row 5 (14 keys — adjust as needed for your bottom row)
        KC_LCTL, KC_LGUI, KC_LALT, KC_SPACE,  KC_RGUI, QK_RGB_MATRIX_VALUE_DOWN, KC_RCTL, KC_LEFT, KC_DOWN, KC_RGHT
    )
};
