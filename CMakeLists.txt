cmake_minimum_required(VERSION 3.11)
set(PICO_SDK_PATH "pico-sdk")

include(pico-sdk/pico_sdk_init.cmake)

project(ReallyTinyTetris)
pico_sdk_init()

add_executable(ReallyTinyTetris
	main.c
	display.c
	input.c
	board.c
	shapes.c
	pico-ssd1306/ssd1306.c
)

target_include_directories(ReallyTinyTetris PUBLIC pico-ssd1306)
target_link_libraries(ReallyTinyTetris pico_stdlib hardware_i2c)
pico_add_extra_outputs(ReallyTinyTetris)
