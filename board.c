#include "board.h"
block block_grid[BOARD_W*BOARD_H_TOTAL];
struct repeating_timer timer;
active_shape player_shape;

bool board_gravity(struct repeating_timer* _timer){
    if(player_shape.y<BOARD_H_TOTAL)
        player_shape.y++;
    return true;
}
void shift_shape(char direction){
    player_shape.x+=direction;
}

bool run_game(){
    return true;
}

void setup_board_interupts(){
    /* move blocks down every half second (500ms) */
    add_repeating_timer_ms(500,&board_gravity,NULL,&timer);
}
