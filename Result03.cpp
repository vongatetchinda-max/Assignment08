#include <stdio.h>
int main(){
    float Celcuis, Fahrenheit;
    printf("Enter degrees in Celcuis: ");
    scanf("%f", &Celcuis);
    Fahrenheit = (Celcuis * 1.8 + 32);
    printf("Conversion of %.2f Celcuis degrees is %.2f Fahrenheit degrees\n", Celcuis, Fahrenheit);
    return 0;
}
