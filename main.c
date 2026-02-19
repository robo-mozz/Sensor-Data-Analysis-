#include <stdio.h>

int main(){
    float Temp1, Temp2, Temp3, Temp4, minimum;

    printf("Enter the first temperature: ");
    scanf("%f", &Temp1);

    printf("Enter the second temperature: ");
    scanf("%f", &Temp2);

    printf("Enter the third temperature: ");
    scanf("%f", &Temp3);

    printf("Enter the forth temperature: ");
    scanf("%f", &Temp4);

    if (Temp1 < Temp2) {
        minimum = Temp1;
    } else {
        minimum = Temp2;
    }

    if (Temp3 < minimum) {
        minimum = Temp3;
    }

    // Step 3: Compare with fourth number
    if (Temp4 < minimum) {
        minimum = Temp4;
    }

    // Display the minimum value
    printf("The minimum temperature is: %.2f\n", minimum);

    return 0;
}

