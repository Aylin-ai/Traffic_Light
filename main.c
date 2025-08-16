#include <avr/io.h>
#include <util/delay.h>

void LED_set()
{
    DDRD |= (1 << PD0) | (1 << PD1) | (1 << PD2);
}

int main ()
{
    LED_set();
    while (1)
    {
        PORTD |= (1 << PD0);
        _delay_ms(200);
        PORTD &= ~(1 << PD0);
        _delay_ms(200);

        PORTD |= (1 << PD1);
        _delay_ms(200);
        PORTD &= ~(1 << PD1);
        _delay_ms(200);

        PORTD |= (1 << PD2);
        _delay_ms(200);
        PORTD &= ~(1 << PD2);
        _delay_ms(200);
    }
}
