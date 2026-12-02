cmake_minimum_required(VERSION 3.28)
project(GameBoy VERSION 1.0 LANGUAGES C)

set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED TRUE)
set(CMAKE_SYSTEM_PROCESSOR arm)
set(CMAKE_C_COMPILER arm-none-eabi-gcc)


add_executable(output.elf)

target_sources("output.elf" PUBLIC
  startup.c
  src/main.c
)

target_compile_options("output.elf" PUBLIC
  -Wall
  -Wextra
  -g3
  -O0
  -mcpu=cortex-m7
  -mthumb
  -mfpu=fpv5-d16 
  -mfloat-abi=hard
)

target_link_options("output.elf" PUBLIC
  -nostdlib
  -T ${CMAKE_CURRENT_SOURCE_DIR}/linker.ld
)

add_custom_target(flash
  DEPENDS output.elf
  COMMAND openocd -f interface/stlink.cfg -f target/stm32h7x_dual_bank.cfg -c "program output.elf verify reset exit"
)