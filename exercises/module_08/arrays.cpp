#include <iostream>
using namespace std;

int main()
{
    int score[5];
    score[0] = 75;
    score[1] = 88;
    score[2] = 32;
    score[3] = 92;
    score[4] = 67;
    int maxscore = score[0];
    cout << maxscore << "\n";
    for (int i = 1; i < 5; i++)
    {
        if (maxscore < score[i])
        {
            maxscore = score[i];
        }
    }
    cout << "maxscore = " << maxscore << endl;
}
