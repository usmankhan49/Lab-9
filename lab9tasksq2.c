#include <stdio.h>

float calculate_discount(float *p)
{
    int i;
    float total = 0;
    for(i = 0; i < 5; i++)
    {
        if(p[i] < 1000)
        {
            p[i] = p[i] - (p[i] * 0.10);
        }
        else if(p[i] >= 1000 && p[i] <= 5000)
        {
            p[i] = p[i] - (p[i] * 0.15);
        }
        else if(p[i] > 5000)
        {
            p[i] = p[i] - (p[i] * 0.25);
        }
        total = total + p[i];
    }
    return total;
}
int main()
{
    float price_list[5];
    float total_amount;
    float *ptr;
    int i;
    ptr = price_list;
    printf("Enter prices of 5 products:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Product %d: ", i + 1);
        scanf("%f", &price_list[i]);
    }
    total_amount = calculate_discount(ptr);
    printf("\nTotal amount after discounts: %.2f\n", *&total_amount);
    return 0;
}

