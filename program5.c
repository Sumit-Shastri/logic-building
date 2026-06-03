#include<stdio.h>

int main()
{
    int i, j, ans;

    printf("Enter first number : ");
    scanf("%d", &i);

    printf("Enter second number : ");
    scanf("%d", &j);

    ans = i + j;
    printf("Addition is : %d\n", ans);

    return 0;
}