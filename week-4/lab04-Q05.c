#include <stdio.h>
#include <stdlib.h>
//---------------------------------------

int main(void)
{
    char line[20];
    float Collect, Task, Total = 0.0;
    int Day = 0;
    fgets(line, 20, stdin);
    Task = atof(line);
    while(Task > 0){
        fgets(line, 20, stdin);
        Collect = atof(line);
        Task -= Collect;
        Total += Collect;
        Day += 1;
        if (Task > 0)
            printf("Total money collected up to day %d is %.2f. You need %.2f more.\n", Day, Total, Task);
    }
    if (Day == 1)
        printf("Congratulations! You take %d day to reach your goal.\n", Day);
    else
        printf("Congratulations! You take %d days to reach your goal.\n", Day);
    return 0;
}