#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int> arr, int value)
{
    int index = 0;      // Used as a subscript to search the array
    int position = -1;  // To record the position of the search value
    bool found = false; // Flag to indicate if the value was found

    while (index < arr.size() && !found)
    {
        if (arr[index] == value) // If the value is found
        {
            found = true;     // Set the flag
            position = index; // Record the value's subscript
        }
        index++; // Go to the next element
    }
    return position; // Return the position, or −1
}

int main()
{
    vector<int> numbers = {64, 5, 53, 77, 125, 85, 37};
    int num;
    cout << "Enter a number: ";
    cin >> num;
    int pos = linearSearch(numbers, num);
    if (pos >= 0)
    {
        cout << "Found " << num << "at position " << pos << "\n";
    }
    else
    {
        cout << " Did not found\n";
    }
}
