
#include "display.h"
#include "board.h"
#include "input.h"
#include "pico/bootrom.h"
#include "hardware/watchdog.h"
int main(){
	/* setup */
	stdio_init_all();
	init_input_pins();
	init_display_pins();
	setup_board_interupts();
	copy_shape_to_active(5);
	player_shape.x = 0;
	player_shape.y = 0;
	/* game */
	while(run_game()){
		if(get_button_state(K_RESET,false))
#ifndef NDEBUG
			rom_reset_usb_boot(0,0);
#else
			watchdog_reboot(0,0,0);
#endif
		clear_display();
		draw_grid(&block_grid);
		draw_shape(&player_shape);
		shift_shape((char)get_button_state(K_RIGHT,false)-(char)get_button_state(K_LEFT,false));
		if(get_button_state(K_A,false))
			draw_block(10,10);
		flip_display();
		sleep_ms(25);
	}
}
