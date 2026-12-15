#include <iostream>

using namespace std;
void selectionSort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;

        // Find smallest element in the unsorted part
        for (int j = i + 1; j < size; j++)
        {
            if (array[j] < array[minIndex])
            {
                minIndex = j;
            }
        }
        // Swap into correct position
        int temp = array[i];
        array[i] = array[minIndex];
        array[minIndex] = temp;
    }
}
int main()
{
    const int SIZE = 7;
    int arr[] = {42, 12, 5, 18, 67, 84, 32};

    selectionSort(arr, SIZE);
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
