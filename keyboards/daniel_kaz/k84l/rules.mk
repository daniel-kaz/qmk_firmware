# rules.mk — Custom PCB STM32F072CB

# MCU
MCU = STM32F072
BOOTLOADER = stm32-dfu

# Build options
BOOTMAGIC_ENABLE = yes      # Hold top-left key + plug in to enter bootloader
MOUSEKEY_ENABLE = no
EXTRAKEY_ENABLE = yes
CONSOLE_ENABLE = no
COMMAND_ENABLE = yes
NKRO_ENABLE = yes
BACKLIGHT_ENABLE = no
RGBLIGHT_ENABLE = no
AUDIO_ENABLE = no
UNICODE_ENABLE = yes
