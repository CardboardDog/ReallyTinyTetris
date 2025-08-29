#include "input.h"

unsigned int repeat[6];
bool pressed[6];

void init_input_pins(){
    /* nauseating code */
    gpio_init(K_A);
    gpio_set_dir(K_A,GPIO_IN);
    gpio_pull_up(K_A);
    gpio_init(K_RESET);
    gpio_set_dir(K_RESET,GPIO_IN);
    gpio_pull_up(K_RESET);
    gpio_init(K_LEFT);
    gpio_set_dir(K_LEFT,GPIO_IN);
    gpio_pull_up(K_LEFT);
    gpio_init(K_UP);
    gpio_set_dir(K_UP,GPIO_IN);
    gpio_pull_up(K_UP);
    gpio_init(K_RIGHT);
    gpio_set_dir(K_RIGHT,GPIO_IN);
    gpio_pull_up(K_RIGHT);
    gpio_init(K_DOWN);
    gpio_set_dir(K_DOWN,GPIO_IN);
    gpio_pull_up(K_DOWN);
}
