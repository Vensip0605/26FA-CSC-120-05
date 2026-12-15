#include <iostream>
using namespace std;

void inputscores(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "score " << (i + 1) << " ";
        cin >> arr[i];
    }
}
void printscores(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}
int main()
{
    {
        int numscores = 0;
        cout << "how many scores (upto 20) ";
        cin >> numscores;
        if (numscores < 1 || numscores > 20)
        {
            cout << "please read instructions carefully.\n";
            return 0;
        }
        int scores[20];
        inputscores(scores, numscores);

        printscores(scores, numscores);
    }
}
