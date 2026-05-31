#include <avr/io.h>
#include <stdio.h>
#include "lcd4.h"
#include "adc.h"
#include "interrupt.h"
#include "uart.h"

int main(void) {
    char buffer[32];
    lcd_init();
    adc_init();
    uart_init(103);
    external_interrupt_init();

    while (1) {
        unsigned int raw = adc_read(0);
        float voltage = adc_to_voltage(raw);
        sprintf(buffer, "ADC:%u V:%.2f", raw, voltage);
        lcd_print(buffer);
        uart_send_string(buffer);
        uart_send_string("
");
    }

    return 0;
}
