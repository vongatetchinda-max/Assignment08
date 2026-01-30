#include <stdio.h>
int main() {
    float grade1, grade2, grade3, Average;
    printf("Enter grade1: ");
    scanf("%f", &grade1);
    printf("Enter grade2: ");
    scanf("%f", &grade2);
    printf("Enter grade3: ");
    scanf("%f", &grade3);
    Average = (grade1 + grade2 + grade3) / 3;
    printf("Average = %.2f\n", Average);
    return 0;
}
