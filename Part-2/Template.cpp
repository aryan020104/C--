#include <iostream>
#include <string>

using namespace std;

template <typename T>
T add(T a, T b)
{
    return a + b;
}

int main()
{
    int choice;
    cout << "[1] Adding integer value" << endl;
    cout << "[2] Adding float value" << endl;
    cout << "[3] Linking a string" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
    {
        int a, b;
        cout << "Enter two integers: ";
        cin >> a >> b;
        int result = add(a, b);

        cout << "Result: " << result << endl;
        break;
    }
    case 2:
    {
        double a, b;
        cout << "Enter two float values: ";
        cin >> a >> b;

        double result = add(a, b);

        cout << "Result: " << result << endl;

        break;
    }
    case 3:
    {
        string a, b;
        cout << "Enter two string values: ";
        cin >> a >> b;

        string result = add(a, b);
        cout << "Result: " << result << endl;
        break;
    }

    default:
        cout << "invalid choice!" << endl;
        break;
    }
    return 0;
}