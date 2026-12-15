#include <iostream>

using namespace std;
void bubbleSort(int array[], int size)
{
    for (int pass = 0; pass < size - 1; pass++)
    {
        for (int i = 0; i < size - pass - 1; i++)
        {
            if (array[i] > array[i + 1])
            {
                // Swap
                int temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;
            }
        }
    }
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    const int SIZE = 7;
    int arr[] = {42, 12, 5, 18, 67, 84, 32};

    printArray(arr, SIZE);
    cout << "\nsorted: \n";

    bubbleSort(arr, SIZE);
    printArray(arr, SIZE);
    cout << endl;
}
