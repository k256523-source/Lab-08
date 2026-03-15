#include <stdio.h>

int main(){
    
    int weather[7][3], sum;
    float avgTemp;

    for (int i=0; i<7; i++) {
        int morning, afternoon, night;
        printf("Enter temperatures of day %d\n", i+1);
        printf("Morning: \nAfternoon: \nNight: \n");
        scanf("%d %d %d", &morning, &afternoon, &night);
        weather[i][0] = morning;
        weather[i][1] = afternoon;
        weather[i][2] = night;

        sum = weather[i][0] + weather[i][1] + weather[i][2];

        avgTemp = sum/3;
        printf("Average temperature of day %d is %.2f\n", i+1, avgTemp);
        
    }

    int highesTemp, highDay=0;

    highesTemp = weather[0][0];
    for (int i=1; i<7; i++) {
        for (int j=1; j<3; j++) {
            if (weather[i][j] > highesTemp) {
                highesTemp = weather[i][j];
                highDay = i+1;
            }
        }
    }

    printf("Highest temperature recorded in the week is %d on day %d", highesTemp, highDay);
    return 0;
}