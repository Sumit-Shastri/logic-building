/////////////////////////////////////////////////////////////////
// 
//  Required Header files
//
/////////////////////////////////////////////////////////////////

#include<stdio.h>

/////////////////////////////////////////////////////////////////
//
//  Function Name : AdditionTwoNumbers
//  Description :   It is used to perform addition         
//  Input :         Float, Float 
//  Output :        Float
//  Author :        Piyush Manohar Khairnar
//  Date :          09/10/2025
//
/////////////////////////////////////////////////////////////////

float AdditionTwoNumbers(
                            float fNo1,             // first input
                            float fNo2              // second input
                        )
{

    float fSum = 0.0f;                              // to store result

    if(fNo1 < 0.0f)                                 // Updator
    {
        fNo1 = -fNo1;
    }

    if(fNo2 < 0.0f)                                 // Updator
    {       
        fNo2 = -fNo2;
    }


    fSum = fNo1 + fNo2;                             // Business logic
    return fSum;

    // End of AdditionTwoNumbers
}

/////////////////////////////////////////////////////////////////
//
//  Entry point function for the application
//
/////////////////////////////////////////////////////////////////

int main()
{
    float fValue1 = 0.0f, fValue2 = 0.0f;              // to accept user input
    float fRet = 0.0f;                                 // to store result

    printf("Enter first number : ");
    scanf("%f", &fValue1);

    printf("Enter second number : ");
    scanf("%f", &fValue2);

    fRet = AdditionTwoNumbers(fValue1, fValue2);        // Method call
    printf("Addition is : %f\n", fRet);

    return 0;
    //End of main
}


/////////////////////////////////////////////////////////////////
//
//  Testcases succesfully handaled by the application
//
//  Input1 : 10.5       Input2 : 3.2        Output : 13.7
//  Input1 : -10.5      Input2 : 3.2        Output : 13.7
//  Input1 : 10.5       Input2 : -3.2       Output : 13.7
//  Input1 : -10.5      Input2 : -3.2       Output : 13.7
//  Input1 : 10.5       Input2 : 0.0        Output : 10.5
//
/////////////////////////////////////////////////////////////////