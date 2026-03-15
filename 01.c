#include <stdio.h>

int main() {

    int stdMarks[4][3] = {
        {80, 75, 90},
        {60, 70, 85},
        {55, 65, 70},
        {88, 92, 79}
    };
    int sub1=0, sub2=0, sub3=0;
    float avg1, avg2, avg3;

    for (int i=0; i<=3; i++) {
        for (int j=0; j<=2; j++) {
            sub1 = sub1 + stdMarks[i][0];
            sub2 = sub2 + stdMarks[i][1];
            sub3 = sub3 + stdMarks[i][2];
        }
    }
    avg1 = sub1/4;
    avg2 = sub2/4;
    avg3 = sub3/4;

    printf("Average of Subject 1 : %.2f\n", avg1);
    printf("Average of Subject 2 : %.2f\n", avg2);
    printf("Average of Subject 3 : %.2f", avg3);

    return 0;

}