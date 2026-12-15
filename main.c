
#include "password_header.h"
void _init_config()
{
    TRISB=0xF0;
    TRISD=0x00;

    LATB=0x0F;
    LATD=0x00;
}
void main(void)
{
    char password[]="1234";
    char entered[5];
    unsigned char key;
    unsigned char i,attempts=0;

    ADCON1=0x0F;
    INTCON2bits.RBPU=0;

    TRISB=0xF0;
    LATB=0x0F;

    TRISD=0x00;
    LATD=0x00;

    lcd_initial();

    while(1)
    {
        lcd_command(0x01);
        lcd_print("Enter Password");

        i=0;

        while(i<4)
        {
            key=keypad();

            if(key!=0xFF)
            {
                entered[i]=key;
                lcd_command(0xC0);
                for(unsigned char j=0;j<=i;j++)
                    lcd_write(entered[j]);

                i++;

                while(keypad()!=0xFF);
            }
        }

        entered[4]='\0';

        lcd_command(0x01);

        if(strcmp(entered,password)==0)
        {
            lcd_print("Access Granted");
            attempts=0;
            __delay_ms(2000);
        }
        else
        {
            attempts++;

            lcd_print("Access Denied");
            __delay_ms(2000);

            if(attempts==3)
            {
                lcd_command(0x01);
                lcd_print("System Locked");
                __delay_ms(10000);
                attempts=0;
            }
        }
    }
}