#include <iostream>
#include <string>

using namespace std;

void showMenu()
{
    cout << "Base Conversion program\n";
    cout << "1. Convert Binary to Decimal\n";
    cout << "2. Convert Decimal to Binary\n";
    cout << "3. Exit\n";
}
int getMenuChoice()
{
    int choice;
    cout << "Enter your choice (1-3): ";
    cin >> choice;
    while (choice < 1 || choice > 3)
    {
        cout << "Invalid choice.Enter your choice (1-3): ";
        cin >> choice;
    }
    return choice;
}
bool isvalidBinary(string binary)
{
    if (binary.length() == 0)
        return false;
    for (int i = 0; i < binary.length(); i++)
    {
        if (binary[i] != '0' && binary[i] != '1')
            return false;
    }
    return true;
}
int binaryToDecimal(string binary)
{
    int decimal = 0;
    for (int i = 0; i < binary.length(); i++)
    {
        decimal = decimal * 2 + (binary[i] - '0');
    }

    return decimal;
}
string decimalToBinary(int decimal)
{
    string binary = " ";
    int temp = decimal;
    for (int i = 0; i < 4; i++)
    {
        binary = to_string(temp % 2) + binary;
        temp = temp / 2;
    }
    return binary;
}

int main()
{
    int choice;
    do
    {
        showMenu();
        choice = getMenuChoice();

        if (choice == 1)
        {
            string binary;
            cout << "Enter a binary number: ";
            cin >> binary;
            if (isvalidBinary(binary))
            {
                int decimal = binaryToDecimal(binary);
                cout << "Decimal: " << decimal << endl;
            }
            else
            {
                cout << "Invalid binary number" << endl;
            }
        }
        else if (choice == 2)
        {
            int decimal;
            cout << "Enter a decimal number (0-15): ";
            cin >> decimal;
            if (decimal < 0 || decimal > 15)
            {
                cout << "Error: Decimal number must be between 0 and 15." << endl;
            }
            else
            {
                string binary = decimalToBinary(decimal);
                cout << "Binary: " << binary << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "Goodbye!" << endl;
        }

        else
        {
            cout << "Error: Invalid menu choice." << endl;
        }
    } while (choice != 3);
}
