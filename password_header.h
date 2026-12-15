#ifndef PASSWORD_HEADER_H
#define PASSWORD_HEADER_H

#include <xc.h>
#include <string.h>
#define _XTAL_FREQ 20000000

#define RS LATDbits.LATD0
#define EN LATDbits.LATD1

void lcd_initial(void);
void lcd_command(unsigned char command);
void lcd_write(unsigned char data);
void lcd_print(const char *str);
unsigned char keypad();
#endif