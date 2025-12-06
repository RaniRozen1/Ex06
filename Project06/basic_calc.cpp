#include <iostream>
using namespace std;

// adds two numbers  Checks for 8200 
// get: two integers and an error flag 
// returns: their sum
int add(int a, int b, bool& errorFlag)
{
    if (a == 8200 || b == 8200)
    {
        cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year" << endl;
        errorFlag = true;
        return 0;
    }

    int result = a + b;

    if (result == 8200)
    {
        cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year" << endl;
        errorFlag = true;
        return 0;
    }

    return result;
}

// multiplies two numbers using addition only
// get: two integers and an error flag
// returns the multiple result
int multiply(int a, int b, bool& errorFlag)
{
    if (a == 8200 || b == 8200)
    {
        cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year" << endl;
        errorFlag = true;
        return 0;
    }

    int sum = 0;
    for (int i = 0; i < b; i++)
    {
        sum = add(sum, a, errorFlag);

        if (errorFlag == true)
        {
            return 0;
        }

        if (sum == 8200)
        {
            cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year" << endl;
            errorFlag = true;
            return 0;
        }
    }

    return sum;
}

// raises a number to a power using multiply only
// get: base  exponent  and an error flag
// returns: the result
int pow(int a, int b, bool& errorFlag)
{
    if (a == 8200 || b == 8200)
    {
        cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year" << endl;
        errorFlag = true;
        return 0;
    }

    int exponent = 1;
    for (int i = 0; i < b; i++)
    {
        exponent = multiply(exponent, a, errorFlag);

        if (errorFlag == true)
        {
            return 0;
        }

        if (exponent == 8200)
        {
            cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year" << endl;
            errorFlag = true;
            return 0;
        }
    }

    return exponent;
}

// main function
int main(void)
{
    bool errorFlag = false;

    cout << "Valid tests:" << endl;
    cout << "5 + 3 = " << add(5, 3, errorFlag) << endl;
    cout << "4 * 2 = " << multiply(4, 2, errorFlag) << endl;
    cout << "3 ^ 3 = " << pow(3, 3, errorFlag) << endl;

    cout << "\nInvalid tests:" << endl;
    errorFlag = false;
    add(8200, 1, errorFlag);

    errorFlag = false;
    multiply(4100, 2, errorFlag);

    errorFlag = false;
    pow(8200, 2, errorFlag);

    return 0;
}
