#include <stdio.h>

void book_seat(int *seats, int total)
{
    int seat_no;
    printf("Enter seat number to book (1 to %d): ", total);
    scanf("%d", &seat_no);

    if(seat_no < 1 || seat_no > total)
    {
        printf("Invalid seat number!\n");
    }
    else if(seats[seat_no - 1] == 1)
    {
        printf("Seat already booked!\n");
    }
    else
    {
        seats[seat_no - 1] = 1;
        printf("Seat booked successfully!\n");
    }
}

void cancel_seat(int *seats, int total)
{
    int seat_no;
    printf("Enter seat number to cancel (1 to %d): ", total);
    scanf("%d", &seat_no);
    if(seat_no < 1 || seat_no > total)
    {
        printf("Invalid seat number!\n");
    }
    else if(seats[seat_no - 1] == 0)
    {
        printf("Seat is already empty!\n");
    }
    else
    {
        seats[seat_no - 1] = 0;
        printf("Booking cancelled!\n");
    }
}
int count_occupied(int *seats, int total)
{
    int i, count = 0;
    for(i = 0; i < total; i++)
    {
        if(seats[i] == 1)
        {
            count++;
        }
    }
    return count;
}

int main()
{
    int flight1[5] = {0};
    int flight2[7] = {0};
    int flight3[9] = {0};
    int *flights[3] = {flight1, flight2, flight3};
    int flight_size[3] = {5, 7, 9};
    int choice, flight_no;
    while(1)
    {
        printf("\n--- Flight Booking System ---\n");
        printf("1. Book Seat\n");
        printf("2. Cancel Seat\n");
        printf("3. Show Occupied Seats\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 4)
        {
            printf("Exiting program...\n");
            break;
        }

        printf("Enter flight number (1 to 3): ");
        scanf("%d", &flight_no);

        if(flight_no < 1 || flight_no > 3)
        {
            printf("Invalid flight number!\n");
            continue;
        }

        if(choice == 1)
        {
            book_seat(flights[flight_no - 1], flight_size[flight_no - 1]);
        }
        else if(choice == 2)
        {
            cancel_seat(flights[flight_no - 1], flight_size[flight_no - 1]);
        }
        else if(choice == 3)
        {
            int total_occupied = count_occupied(flights[flight_no - 1], flight_size[flight_no - 1]);
            printf("Total occupied seats in flight %d: %d\n", flight_no, total_occupied);
        }
        else
        {
            printf("Invalid choice!\n");
        }
    }
    return 0;
}

