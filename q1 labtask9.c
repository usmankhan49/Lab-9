#include <stdio.h>

float calculate_bill(int *units, int size);

int main(){
    int energy_use[10];
    int i;
    float total_revenue;
    
    printf("Enter energy consumption (in kWh) for 10 houses:\n\n");
    for(i = 0; i < 10; i++){
        printf("House %d: ", i + 1);
        scanf("%d", &energy_use[i]);
    }
    
    total_revenue = calculate_bill(energy_use, 10);
    
    printf("\nTotal revenue collected by the energy company = Rs. %.2f\n", total_revenue);
    
    return 0;
}

float calculate_bill(int *units, int size){
    int i;
    float bill, total = 0;
    
    for(i = 0; i < size; i++){
        if(*(units + i) <= 100){
            bill = (*(units + i)) * 10;
        } else {
            bill = (100 * 10) + ((*(units + i) - 100) * 15);
        }
        printf("House %d bill = Rs. %.2f\n", i + 1, bill);
        total += bill;
    }
    return total;
}

