#include <stdio.h>
void find_highest_temp(float (*temp)[4], int patients);
int main(){
    float temperature[5][4];
    int i, j;
    
    printf("Enter temperature readings (in Fahrenheit) for 5 patients, 4 readings each:\n\n");
    for(i = 0; i < 5; i++){
        printf("Patient %d:\n", i + 1);
        for(j = 0; j < 4; j++){
            printf("  Reading %d: ", j + 1);
            scanf("%f", &temperature[i][j]);
        }
        printf("\n");
    }
    find_highest_temp(temperature, 5);
    return 0;
}
void find_highest_temp(float (*temp)[4], int patients){
    int i, j;
    float max_temp;
    for(i = 0; i < patients; i++){
        max_temp = *(*(temp + i));  // first reading of each patient
        
        for(j = 1; j < 4; j++){
            if(*(*(temp + i) + j) > max_temp){
                max_temp = *(*(temp + i) + j);
            }
        }
        
        printf("Highest temperature of patient %d = %.2f°F\n", i + 1, max_temp);
        
        if(max_temp > 101){
            printf("  Alert: Patient %d has fever above 101°F!\n", i + 1);
        }
    }
}

