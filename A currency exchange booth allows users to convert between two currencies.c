#include <stdio.h>

void simulateSwap(float a, float b)
{
    float temp;

    temp = a;
    a = b;
    b = temp;

    printf("\n--- Call by Value ---\n");
    printf("After Swap: Currency A = %.2f, Currency B = %.2f\n", a, b);
}

void realSwap(float *a, float *b)
{
    float temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    float currencyA, currencyB;

    printf("Enter Currency A value: ");
    scanf("%f", &currencyA);

    printf("Enter Currency B value: ");
    scanf("%f", &currencyB);

    printf("\nOriginal Values:\n");
    printf("Currency A = %.2f, Currency B = %.2f\n",
           currencyA, currencyB);


    simulateSwap(currencyA, currencyB);

    printf("\nAfter Call by Value:\n");
    printf("Currency A = %.2f, Currency B = %.2f\n",
           currencyA, currencyB);


    realSwap(&currencyA, &currencyB);

    printf("\n--- Call by Reference ---\n");
    printf("After Swap: Currency A = %.2f, Currency B = %.2f\n",
           currencyA, currencyB);

    return 0;
}
