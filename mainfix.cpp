//Tina Dong
#include <iostream>
#include <cmath>

using namespace std;

double ffunc (double num1, double num2, char op);
double quadform(double a, double b, double c);
double avgcalc (double array[], int sizeArray);
void selectionSortArray (int [], int);

int main()
{
    bool inital = true;
    int select;
    double result;
    while (inital)
    {
    cout << "Please select which calculator you wish to use." << endl;
    cout << "1: four function calculator." << endl;
    cout << "2: quadratic formula calculator." << endl;
    cout << "3: mean, median, mode calculator." << endl;
    cout << "4: exit program" << endl << endl;
    cout << endl;

     if ( !(cin >> select))
    {
        cout << "You did not enter an integer. Exiting program" << endl;
        break;
    }
    else
    {

    switch (select)
    {

    case 1:
        {
        double num1, num2;
        char op;
        cout << "Enter the equation" << endl;
        cout << "Please use * for multiplication, / for division, + for addition, and - for subtraction" << endl << endl;

        cin >> num1 >> op >> num2;
        cout << endl;

        double result = ffunc(num1, num2, op);

        if (result == -9999999999999)
        {
            cout << "If you did not divide by 0 or type an invalid operator, then your answer may be the value " << endl
                 << "-9999999999999 which is programed to return you back to the main selection menu" << endl << endl;
            break;
        }
        else
        {
        cout << num1 << op << num2 << " = " << result << endl << endl;
            break;
        }
        }
    case 2:
        {
        double result1;
        double result2;
        double a, b, c;
        cout << "Please enter the values of a, b, and c separated by a space" << endl;
        cout << "as according to ax" << (char)253 << " + bx + x" << endl;
        cin >> a >> b >> c;
        cout << endl;

        quadform(a, b, c);

            break;
        }
    case 3:
        {
        int sizeArray;
        cout << "Please enter the number of data you have" << endl;
        cin >> sizeArray;

        double* arr = new double [sizeArray];

        cout << "Please enter each number one at a time" << endl << endl;

        for (int n = 0; n < sizeArray; n++)
        {
            cin >> arr[n];
        }
        cout << endl;

        avgcalc(arr, sizeArray);
        delete[] arr;

        break;
        }

    case 4:
        {
        cout << "Exiting Program" << endl;
        inital = false;
        break;
        }
    default:
        {
            cout << "Invalid selection, please try again." << endl << endl;
            break;
        }
    }


    }
    }


    return 0;
}
double ffunc (double num1, double num2, char op)
{
    double result;
    switch (op)
    {
    case '+':
        {
        result = num1 + num2;
        return result;
        }
    case '-':
        {
        result = num1 - num2;
        return result;
        }
    case '*':
        {
        result = num1 * num2;
        return result;
        }
    case '/':
        {
        if (num2 != 0)
           {
            result = num1 / num2;
            return result;
           }
        else
            {
            cout << "SYNTAX ERROR: DIVISION BY 0" << endl << endl;
            return -9999999999999;
            }
        }
    default:
        {
            cout << "Invalid operator, please try again." << endl << endl;
        }
    return -9999999999999;
    }
}
double quadform(double a, double b, double c)
{
    double insideSquare = pow(b, 2) - (4 * a * c);

    if (insideSquare > 0)
    {
        double result1 = (-b + sqrt(insideSquare)) / (2 * a);
        double result2 = (-b - sqrt(insideSquare)) / (2 * a);

        cout << "Root 1: " << result1 << endl << "Root 2: " << result2 << endl << endl;
    }
    else if (insideSquare == 0)
    {
        double onlyResult = -b / (2 * a);
        cout << "One root found: " << onlyResult << endl << endl;
    }
    else
    {
        cout << "NO REAL ROOTS FOUND" << endl << endl;
    }
}
void selectionSortArray(double array[], int elems)
{
    int seek;
    int minCount;
    double minValue;

    for (seek = 0; seek < (elems-1); seek++)
    {
        minCount = seek;
        minValue = array[seek];
        for(int index = seek + 1; index < elems; index ++)
        {
            if(array[index] < minValue)
            {
                minValue = array[index];
                minCount = index;
            }
        }
        array[minCount] = array[seek];
        array[seek] = minValue;
    }
}
double avgcalc (double array[], int sizeArray)
{
    double sum = 0;
    double mean;
    selectionSortArray(array, sizeArray);

    for(int n = 0; n < sizeArray; n++)
    {
        sum += array[n];
        mean = sum / sizeArray;
    }

    double median;
    int middle = sizeArray / 2;

    if (middle * 2 == sizeArray)
    {
        median = (array[middle - 1] + array[middle]) / 2.0;
    }
    else
    {
        median = array[middle];
    }

    double mode = array[0];
    int maxCount = 1;
    int currentCount = 1;

    for(int n = 1; n < sizeArray; n++)
    {
        if(n > 0 && array[n] == array[n-1])
        {
            currentCount++;
        }
        else
        {
            currentCount = 1;
        }
        if (currentCount > maxCount)
        {
            maxCount = currentCount;
            mode = array[n];
        }
    }
    if (maxCount > 1)
    {
        cout << "Mean: " << mean << endl;
        cout << "Median: " << median << endl;
        cout << "Mode: " << mode << " occurs " << maxCount << " times" << endl << endl;
    }
    else
    {
        cout << "Mean: " << mean << endl;
        cout << "Median: " << median << endl;
        cout << "No mode found, all numbers are unique" << endl << endl;
    }
}
