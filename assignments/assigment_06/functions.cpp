#include <iostream>
#include <string>
#include <fstream>
using namespace std;

void showMenu()
{
    cout << "=========== Number Converter ==========\n";
    cout << "Base Conversion program\n";
    cout << "1. Convert Binary to Decimal\n";
    cout << "2. Convert Decimal to Binary\n";
    cout << "3. Display Conversion History\n";
    cout << "4. Quit\n";
    cout << "=====================================\n";
}
int getMenuChoice()
{
    int choice;
    cout << "Enter your choice (1-4): ";
    cin >> choice;
    while (choice < 1 || choice > 4)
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
    while (decimal > 0)
    {
        binary = to_string(decimal % 2) + binary;
        decimal = decimal / 2;
    }
    return binary;
}
void saveConversionHistory(string conversionType,
                           string originalInput,
                           string result)
{
    ofstream file("history.txt", ios::app);
    if (file.is_open())
    {
        file << conversionType << ": ";
        file << originalInput << " = ";
        file << result << endl;
        file.close();
    }
    else
    {
        cout << "Error: could not save history." << endl;
    }
}
void displayConversionHistory()
{
    ifstream file("history.txt");
    string line;
    bool found = false;
    while (getline(file, line))
    {
        if (!found)
        {
            cout << "Conversion History\n";
            found = true;
        }
        cout << line << endl;
    }
    if (!found)
    {
        cout << "No conversion history found. " << endl;

        file.close();
    }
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
                saveConversionHistory("Binary to Decimal",
                                      binary,
                                      to_string(decimal));
            }
            else
            {
                cout << "Invalid binary number" << endl;
            }
        }
        else if (choice == 2)
        {
            int decimal;
            cout << "Enter a decimal number : ";
            cin >> decimal;
            if (decimal < 0)
            {
                cout << "Error: Enter a whole number 0 or higier." << endl;
            }
            else
            {
                string binary = decimalToBinary(decimal);
                cout << "Binary equivalent: " << binary << endl;
                saveConversionHistory("Decimal to Binary",
                                      to_string(decimal),
                                      binary);
            }
        }
        else if (choice == 3)
        {
            displayConversionHistory();
        }
        else if (choice == 4)
        {
            cout << "Thank you for using the Number Converter!" << endl;
        }

        else
        {
            cout << "Error: Invalid menu choice." << endl;
        }
    } while (choice != 4);
}
