#include<stdio.h>

int main(){

    int seats[5][6] = {
        {0,0,1,0,1,1},
        {1,1,1,0,0,0},
        {0,1,1,1,1,1},
        {0,0,0,0,0,0},
        {0,0,0,1,0,0}
    };
    int maxSeats[5],element;
    int max=0, maxrow, rowN=0, seatsAvailable=0;

    for (int r=0; r<5; r++) {
        for (int c=0; c<6; c++) {
            element = seats[r][c];
            printf("%d", element);
        }
        printf("\n");
    }

    for (int i=0; i<=4; i++){
        for (int j=0; j<=5; j++){
            if (seats[i][j] == 1) {
                max++;
            }
            else if (seats[i][j] == 0) {
                seatsAvailable++;
            }
        }
        maxSeats[i] = max;
        max = 0; 
    }

    maxrow = maxSeats[0];
    for (int x=1; x < 5; x++){
        if (maxSeats[x] > maxrow) {
            maxrow = maxSeats[x];
            rowN = x;
        }
    }

    printf("Total Seats Available: %d\n", seatsAvailable);
    printf("The row with the highest booked seats: %d", rowN+1);

    return 0;
}