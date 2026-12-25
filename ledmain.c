/*LED Blinking
Aim: Blink an LED continuously with a 500 ms delay.

Connection: LED ? RB0. */

#include <xc.h>

#define _XTAL_FREQ 20000000

#pragma config FOSC = HS
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

void main(void)
{
    TRISBbits.TRISB0 = 0;

    PORTBbits.RB0 = 0;

    while(1)
    {
        PORTBbits.RB0 = 1;  // LED ON

        __delay_ms(500);

        PORTBbits.RB0 = 0;  // LED OFF

        __delay_ms(500);
        
    }
}