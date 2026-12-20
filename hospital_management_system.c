
#include <stdio.h>

int main()
{
    float weight, height, bmi;

    printf("Enter Weight in kg: ");
    scanf("%f", &weight);

    printf("Enter Height in meters: ");
    scanf("%f", &height);

    if(weight <= 0 || height <= 0)
    {
        printf("\nInvalid Input!");
        return 0;
    }

    bmi = weight / (height * height);

    printf("\nBMI Value = %.2f\n", bmi);

    if(bmi >= 18.5 && bmi < 25)
    {
        printf("Category: Normal Range");
    }
    else if(bmi >= 25 && bmi < 30)
    {
        printf("Category: Overweight");
    }
    else if(bmi >= 30)
    {
        printf("Category: Obesity Range");
    }
    else if(bmi < 18.5)
    {
        printf("Category: Below Adult Normal Range");
    }

    return 0;
}

