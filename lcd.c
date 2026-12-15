#include "password_header.h"

void lcd_command(unsigned char command)
{
    RS=0;

    LATD=(LATD&0xC3)|((command&0xF0)>>2);
    EN=1;
    EN=0;

    LATD=(LATD&0xC3)|((command&0x0F)<<2);
    EN=1;
    EN=0;

    __delay_ms(2);
}

void lcd_initial()
{
    __delay_ms(15);

    RS=0;

    LATD=0x0C;
    EN=1;
    EN=0;
    __delay_ms(5);

    LATD=0x0C;
    EN=1;
    EN=0;
    __delay_ms(1);

    LATD=0x0C;
    EN=1;
    EN=0;

    LATD=0x08;
    EN=1;
    EN=0;

    lcd_command(0x28);
    lcd_command(0x0C);
    lcd_command(0x01);
    lcd_command(0x06);
}

void lcd_write(unsigned char data)
{
    RS=1;

    LATD=(LATD&0xC3)|((data&0xF0)>>2);
    EN=1;
    EN=0;

    LATD=(LATD&0xC3)|((data&0x0F)<<2);
    EN=1;
    EN=0;

    __delay_ms(2);
}

void lcd_print(const char *str)
{
    while(*str)
    {
        lcd_write(*str);
        str++;
    }
}