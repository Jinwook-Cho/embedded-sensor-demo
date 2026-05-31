#ifndef LCD4_H
#define LCD4_H

#define LCD_DATA_DIR  DDRA
#define LCD_DATA_PORT PORTA
#define LCD_CTRL_DIR  DDRB
#define LCD_CTRL_PORT PORTB
#define LCD_RS        PB0
#define LCD_E         PB1

void lcd_init(void);
void lcd_command(unsigned char command);
void lcd_data(unsigned char data);
void lcd_print(const char *text);

#endif
