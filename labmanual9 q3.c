#include <stdio.h>
float calc_average(float (*marks)[3], float *avg);
int find_topper(float *avg, int total_students);
int main(){
    float marks[5][3];
    float average[5];
    int i, j;
    
    printf("Enter marks of 5 students in 3 subjects:\n\n");
    
    for(i = 0; i < 5; i++){
        printf("Student %d:\n", i + 1);
        for(j = 0; j < 3; j++){
            printf("  Subject %d: ", j + 1);
            scanf("%f", &marks[i][j]);
        }
        printf("\n");
    }
    
    calc_average(marks, average);
    
    int topper_index;
    int (*topper_func)(float *, int) = find_topper; // function pointer
    topper_index = topper_func(average, 5);
    
    printf("\nTopper is Student %d with average marks = %.2f\n", topper_index + 1, average[topper_index]);
    
    return 0;
}

float calc_average(float (*marks)[3], float *avg){
    int i, j;
    float sum;
    
    for(i = 0; i < 5; i++){
        sum = 0;
        for(j = 0; j < 3; j++){
            sum += *(*(marks + i) + j); // pointer arithmetic
        }
        *(avg + i) = sum / 3.0;
        
        if(*(avg + i) >= 85)
            printf("Student %d Grade: A\n", i + 1);
        else if(*(avg + i) >= 70)
            printf("Student %d Grade: B\n", i + 1);
        else if(*(avg + i) >= 55)
            printf("Student %d Grade: C\n", i + 1);
        else if(*(avg + i) >= 40)
            printf("Student %d Grade: D\n", i + 1);
        else
            printf("Student %d Grade: F\n", i + 1);
    }
}

int find_topper(float *avg, int total_students){
    int i, index = 0;
    float max = *avg;
    
    for(i = 1; i < total_students; i++){
        if(*(avg + i) > max){
            max = *(avg + i);
            index = i;
        }
    }
    return index;
}


