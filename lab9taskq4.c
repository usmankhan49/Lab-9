#include <stdio.h>

void analyze_rainfall(float *rain, int size)
{
    int i;
    float total = 0, avg;
    float max = *rain;
    int max_day = 0;
    int above_count = 0;

    for(i = 0; i < size; i++)
    {
        total = total + *(rain + i);

        if(*(rain + i) > max)
        {
            max = *(rain + i);
            max_day = i;
        }
    }
    avg = total / size;
    for(i = 0; i < size; i++)
    {
        if(*(rain + i) > avg)
        {
            above_count++;
        }
    }
    printf("\nAverage rainfall: %.2f mm\n", avg);
    printf("Maximum rainfall: %.2f mm on day %d\n", max, max_day + 1);

    if(above_count > 3)
    {
        printf("Rainy Week\n");
    }
    else
    {
        printf("Normal Week\n");
    }
}

int main()
{
    float rain_data[7];
    int i;

    printf("Enter rainfall data (in mm) for 7 days:\n");
    for(i = 0; i < 7; i++)
    {
        printf("Day %d: ", i + 1);
        scanf("%f", &rain_data[i]);
    }
    analyze_rainfall(rain_data, 7);
    return 0;
}

