#include "password_header.h"

unsigned char keypad(void)
{
    unsigned char row;

    unsigned char key_map[4][4]={{'1','2','3','A'},
                                 {'4','5','6','B'},
                                 {'7','8','9','C'},
                                 {'*','0','#','D'}};

    for(row=0;row<4;row++)
    {
        LATB=0x0F;
        LATB=LATB&~(1<<row);

        __delay_ms(1);

        if(PORTBbits.RB4==0)
            return key_map[row][0];
        else if(PORTBbits.RB5==0)
            return key_map[row][1];
        else if(PORTBbits.RB6==0)
            return key_map[row][2];
        else if(PORTBbits.RB7==0)
            return key_map[row][3];
    }

    return 0xFF;
}