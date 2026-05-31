#include <avr/io.h>
#include <avr/interrupt.h>
#include "interrupt.h"

volatile unsigned char button_pressed = 0;

void external_interrupt_init(void) {
    EIMSK |= (1 << INT0) | (1 << INT1);
    EICRA |= (1 << ISC01) | (1 << ISC11);
    sei();
}

ISR(INT0_vect) {
    button_pressed = 1;
}

ISR(INT1_vect) {
    button_pressed = 2;
}
