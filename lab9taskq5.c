#include <stdio.h>

void analyze_attendance(int (*att)[5], int students)
{
    int i, j;
    float percent;
    int defaulters = 0;
    int total_present;

    for(i = 0; i < students; i++)
    {
        total_present = 0;

        for(j = 0; j < 5; j++)
        {
            total_present = total_present + *(*(att + i) + j);
        }

        percent = (total_present / 5.0) * 100;

        printf("\nStudent %d: Attendance = %.2f%%  ", i + 1, percent);

        if(percent >= 90)
        {
            printf("Status: Good\n");
        }
        else if(percent >= 75)
        {
            printf("Status: Average\n");
        }
        else
        {
            printf("Status: Poor\n");
            defaulters++;
        }
    }

    printf("\nTotal number of defaulters (attendance < 75%%): %d\n", defaulters);
}

int main()
{
    int attendance_data[30][5];
    int i, j;

    printf("Enter attendance data (1 for present, 0 for absent):\n");
    for(i = 0; i < 30; i++)
    {
        printf("Student %d:\n", i + 1);
        for(j = 0; j < 5; j++)
        {
            printf(" Day %d: ", j + 1);
            scanf("%d", &attendance_data[i][j]);
        }
    }

    analyze_attendance(attendance_data, 30);

    return 0;
}

