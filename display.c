#include "display.h"
ssd1306_t display;
void init_display_pins(){
    /* i2c setup for SCL and SDA */
    i2c_init(i2c1,400000);
    gpio_set_function(DISPLAY_SDA,GPIO_FUNC_I2C);
    gpio_pull_up(DISPLAY_SDA);
    gpio_set_function(DISPLAY_SCL,GPIO_FUNC_I2C);
    gpio_pull_up(DISPLAY_SCL);
    /*
    * mb light
    * (yes i know this isn't related to the display but it's
    * convient to init this here)
    */
    gpio_init(PICO_DEFAULT_LED_PIN);
    gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);
    gpio_put(PICO_DEFAULT_LED_PIN, true);
    /* actually setup display */
    display.external_vcc=false;
    ssd1306_init(&display,128,64,0x3C,i2c1);
}
