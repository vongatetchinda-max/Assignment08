#include<stdio.h>
int main(){
	float Fahrenheit, Celcuis;
	printf("Enter degress in Fahrenheit:");
	scanf("%f", &Fahrenheit);
	Celcuis = (Fahrenheit-32)/1.8;
	printf("Conversion of %.2f Fahrenheit degress is %.2f Celcuis degress\n", Fahrenheit,Celcuis);
	return 0;
}
