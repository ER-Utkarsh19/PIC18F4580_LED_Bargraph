#include<p18f4580.h>
#define ledgraph1TO7 PORTC
#define ledgraph8TO10 PORTD
#define dir_ledgraph1TO7 TRISC
#define dir_ledgraph8TO10 TRISD
#define sw  PORTCbits.RC0
#define dir_sw TRISCbits.RC0
void delay (int a)
{
int i,j;
for(i=0;i<255;i++)
for(j=0;j<i;j++);
}
int main()
{
    TRISC = 0x01;  // RC0 input, RC1–RC7 output
    TRISD = 0x00;  // PORTD output
    PORTC = 0x00;
    PORTD = 0x00;

while(1)
{
if(sw==1){
ledgraph1TO7=0xfe;//0x1111 1110
delay(150);
ledgraph8TO10=0xff;
delay(150);
}
else{
ledgraph1TO7=0;
delay(150);
ledgraph8TO10=0;
delay(150);
}
}
}