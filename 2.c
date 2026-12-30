#include <stdio.h>
int main() {
    float f, c;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32.0) * 5.0 / 9.0;
    printf("Temperature in Celsius = %.2f\n", c);
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    f = (c * 9.0 / 5.0) + 32.0;
    printf("Temperature in Fahrenheit = %.2f\n", f);
   return 0;
}
