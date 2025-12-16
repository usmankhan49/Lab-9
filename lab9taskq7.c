#include <stdio.h>

void calculate_average(float (*mile)[7], float *avg, int vehicles)
{
    int i, j;
    float sum;
    for(i = 0; i < vehicles; i++)
    {
        sum = 0;
        for(j = 0; j < 7; j++)
        {
            sum = sum + *(*(mile + i) + j);
        }
        *(avg + i) = sum / 7.0;
    }
}
void compact_report(float *avg, int vehicles)
{
    int i;
    printf("\n--- Compact Report ---\n");
    for(i = 0; i < vehicles; i++)
    {
        printf("Vehicle %d: Avg = %.2f km/l\n", i + 1, *(avg + i));
    }
}

void detailed_report(float *avg, int vehicles)
{
    int i;
    printf("\n--- Detailed Report ---\n");
    for(i = 0; i < vehicles; i++)
    {
        printf("Vehicle %d: Avg Mileage = %.2f km/l  ", i + 1, *(avg + i));
        if(*(avg + i) >= 18)
        {
            printf("Status: Efficient\n");
        }
        else if(*(avg + i) >= 12 && *(avg + i) < 18)
        {
            printf("Status: Moderate\n");
        }
        else
        {
            printf("Status: Poor\n");
        }
    }
}

int main()
{
    float mileage_data[5][7];
    float avg_mileage[5];
    int i, j, choice;
    void (*report_ptr)(float *, int);

    printf("Enter mileage (km/l) for 5 vehicles over 7 days:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nVehicle %d:\n", i + 1);
        for(j = 0; j < 7; j++)
        {
            printf(" Day %d: ", j + 1);
            scanf("%f", &mileage_data[i][j]);
        }
    }

    calculate_average(mileage_data, avg_mileage, 5);
    printf("\nSelect report format:\n");
    printf("1. Compact Report\n");
    printf("2. Detailed Report\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        report_ptr = compact_report;
    }
    else
    {
        report_ptr = detailed_report;
    }

    report_ptr(avg_mileage, 5);
    return 0;
}

