#ifndef INPUT
#define INPUT

#include "pico/stdlib.h"
#include "pico/time.h"
#define BUTTON_REPEAT 200

enum button{
    K_A,
    K_RESET,
    K_LEFT,
    K_UP,
    K_RIGHT,
    K_DOWN,
};

extern unsigned int repeat[6];
extern bool pressed[6];

void init_input_pins();

static inline bool get_button_state(enum button key, bool instant){
    unsigned int miliseconds = to_ms_since_boot(get_absolute_time());
    if(instant)
        return !gpio_get(key);

    if(gpio_get(key)){
        pressed[key] = false;
        return false;
    }
    if((!pressed[key]) && (!gpio_get(key))){
        repeat[key] = miliseconds;
        pressed[key] = true;
        return true;
    }

    if(miliseconds-repeat[key]<BUTTON_REPEAT)
        return false;

    repeat[key] = miliseconds;
    return true;
}

#endif
