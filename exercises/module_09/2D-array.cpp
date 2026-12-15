#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int rows, columns;
    cout << " Enter number of rows: ";
    cin >> rows;
    cout << " Enter number of columns: ";
    cin >> columns;
    vector<vector<int>> numbers;
    vector<int> row;
    for (int i = 0; i < columns; i++)
    {
        row.push_back(i + 1);
    }
    for (int i = 0; i < row.size(); i++)
    {
        cout << row[i] << " ";
    }
}
