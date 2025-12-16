#include <stdio.h>

void calculate_total_value(float *price, int *stock, float *total, int size)
{
    int i;
    for(i = 0; i < size; i++)
    {
        *(total + i) = *(price + i) * *(stock + i);
    }
}

void apply_discount(float *total, int *stock, int size)
{
    int i;
    for(i = 0; i < size; i++)
    {
        if(*(stock + i) < 3)
        {
           
        }
        else if(*(stock + i) >= 3 && *(stock + i) <= 5)
        {
            *(total + i) = *(total + i) - (*(total + i) * 0.10);
        }
        else if(*(stock + i) > 5)
        {
            *(total + i) = *(total + i) - (*(total + i) * 0.20);
        }
    }
}

int main()
{
    float book_price[5];
    int book_stock[5];
    float total_value[5];
    int i;
    void (*discount_ptr)(float *, int *, int);

    discount_ptr = apply_discount;
    printf("Enter price and stock of 5 books:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Book %d price: ", i + 1);
        scanf("%f", &book_price[i]);
        printf("Book %d stock: ", i + 1);
        scanf("%d", &book_stock[i]);
    }
    calculate_total_value(book_price, book_stock, total_value, 5);
    discount_ptr(total_value, book_stock, 5);

    printf("\nTotal value after applying discounts:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Book %d total value: %.2f\n", i + 1, total_value[i]);
    }

    return 0;
}

