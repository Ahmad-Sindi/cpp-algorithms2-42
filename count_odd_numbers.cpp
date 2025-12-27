/* Algorithm Challenge & Problem Solving
 * 42 - Count Odd Numbers in an Array
 *
 * This program fills an integer array (maximum size 100) with random numbers ranging from 1 to 100.
 *
 * It then prints the array elements and counts how many odd numbers exist inside the array.
 *
 * Odd numbers are numbers that are not divisible by 2.
 */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Generate a random number between From and To
int RandNumber(int From, int To)
{
    int Rand = rand() % (To - From + 1) + From;
    return Rand;
}

// Fill the array with random numbers
void FillArrayWhithRandomNumber(int arr[100], int &arrlength)
{
    cout << "Enter number of elements:\n";
    cin >> arrlength;

    for (int i = 0; i < arrlength; i++)
    {
        arr[i] = RandNumber(1, 100);
    }
}

// Print array elements
void PrintArray(int arr[100], int arrlength)
{
    for (int i = 0; i < arrlength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Count how many odd numbers exist in the array
int OddConunt(int arr[100], int arrlength)
{
    int Counter = 0; // Counter to store number of odd elements

    for (int i = 0; i < arrlength; i++)
    {
        // Check if the number is odd
        if (arr[i] % 2 != 0)
        {
            Counter++;
        }
    }

    return Counter; // Return total odd numbers
}

int main()
{
    srand((unsigned)time(NULL)); // Seed for random number generation

    int arr[100], arrlength;

    FillArrayWhithRandomNumber(arr, arrlength);

    cout << "Array Elements: ";
    PrintArray(arr, arrlength);

    cout << "\nOdd Numbers Count is: ";
    cout << OddConunt(arr, arrlength);

    return 0;
}
