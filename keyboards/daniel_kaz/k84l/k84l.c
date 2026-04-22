#include "quantum.h"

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