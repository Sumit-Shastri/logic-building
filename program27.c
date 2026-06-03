#include<stdio.h>

// Static function

void Display(int Frequency)
{
    int iCnt = 0;

    if(Frequency < 0)
    {
        printf("Invalid Input\n");
    }

    for(iCnt = 1; iCnt <= Frequency; iCnt++)
    {
        printf("Jay Ganesh...\n");
    }
}

int main()
{   
    int iCount = 0;

    printf("Enter no of frequency : ");
    scanf("%d", &iCount);

    Display(iCount);

    return 0;
}