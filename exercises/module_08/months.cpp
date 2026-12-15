#include <iostream>
using namespace std;

int main()
{
    int months[]{31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    for (int i = 0; i < 12; i++)
    {
        cout << "Month " << i + 1 << " has " << months[i] << " days.\n";
    }
    cout << endl;
}
