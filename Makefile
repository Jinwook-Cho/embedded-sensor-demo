MCU=atmega128
F_CPU=16000000UL
CC=avr-gcc
CFLAGS=-mmcu=$(MCU) -DF_CPU=$(F_CPU) -Os

SRC=src/main.c src/adc.c src/interrupt.c src/uart.c
OUT=build/sensor_demo.elf

all:
	mkdir -p build
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -rf build
