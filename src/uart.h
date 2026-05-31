#ifndef UART_H
#define UART_H

void uart_init(unsigned int ubrr);
void uart_send_char(char data);
void uart_send_string(const char *text);

#endif
