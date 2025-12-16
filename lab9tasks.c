#include <stdio.h>
void calculate_notes(int amount, int *notes)
{
    notes[0] = amount / 5000;
    amount = amount % 5000;
    notes[1] = amount / 1000;
    amount = amount % 1000;
    notes[2] = amount / 500;
    amount = amount % 500;
}
int main()
{
    int withdraw_amount;
    int notes[3];
    int *ptr_notes;
    ptr_notes = notes;

    printf("Enter amount to withdraw: ");
    scanf("%d", &withdraw_amount);
    if(withdraw_amount % 50 != 0)
    {
        printf("Invalid amount! Amount must be multiple of 50.\n");
    }
    else
    {
        calculate_notes(withdraw_amount, ptr_notes);
        printf("\nAmount Breakdown:\n");
        printf("5000 notes: %d\n", notes[0]);
        printf("1000 notes: %d\n", notes[1]);
        printf("500 notes : %d\n", notes[2]);
    }
    return 0;
}

