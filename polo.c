#include <stdio.h>
int main() 
{
float t,deg_c,deg_f;
printf("the temperature of the body in centigrade:");
scanf ("%f",&deg_c);
deg_f=deg_c*(9/5)+32;
printf("temperature in celcius:%.2f\n",deg_c);
printf("temperature in fahrenheit:%.2f\n",deg_f);
return 0;
}