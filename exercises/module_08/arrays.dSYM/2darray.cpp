#include <iostream>
using namespace std;
int main()
{
    const int NUM_DAYS = 5;
    const int NUM_PRODUCTS = 5;
    int product_sales[NUM_DAYS][NUM_PRODUCTS]{
        (2, 7, 9, 6, 4),
        (6, 1, 8, 9, 4),
        (4, 3, 7, 2, 9),
        (9, 9, 0, 3, 1),
        (6, 2, 7, 4, 1),
    };
    int totalsales = 0;
    for (int i = 0; i < NUM_PRODUCTS; i++)
    {
        for (int j = 0; j < NUM_DAYS; j++)
        {
            totalsales += product_sales[i][j];
        }
    }
}
