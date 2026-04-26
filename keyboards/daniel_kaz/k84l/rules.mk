# rules.mk — Custom PCB STM32F072CB

# MCU
MCU = STM32F072
BOOTLOADER = stm32-dfu

# Build options
BOOTMAGIC_ENABLE = yes      # Hold top-left key + plug in to enter bootloader
EXTRAKEY_ENABLE = yes
COMMAND_ENABLE = yes
NKRO_ENABLE = yes
AUDIO_ENABLE = no
UNICODE_ENABLE = yes
RGB_MATRIX_ENABLE = yes
RGB_MATRIX_DRIVER = ws2812
