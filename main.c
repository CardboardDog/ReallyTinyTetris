#include "pico/stdlib.h"
#include "ssd1306.h"
void init_pins(){
	// i2c setup for SCL and SDA 
	i2c_init(i2c1,400000);
	gpio_set_function(6,GPIO_FUNC_I2C);
	gpio_pull_up(6);
	gpio_set_function(7,GPIO_FUNC_I2C);
	gpio_pull_up(7);
	// mb light
	gpio_init(PICO_DEFAULT_LED_PIN);
	gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);
	gpio_put(PICO_DEFAULT_LED_PIN, true);
}
int main(){
	stdio_init_all();
	init_pins();
	ssd1306_t display;
	display.external_vcc=false;
	ssd1306_init(&display,128,64,0x3C,i2c1);
	while(true){
		ssd1306_clear(&display);
		ssd1306_draw_line(&display,0,0,127,63);
		ssd1306_show(&display);
		sleep_ms(25);
	}
}
