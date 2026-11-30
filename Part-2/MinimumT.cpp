#include <iostream>

using namespace std;

template <typename T>
inline T minimum(T a, T b)
{
    if (a < b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    int x = 10, y = 20;

    int result = minimum(x, y);
    cout << "Minimum: " << result << endl;

    char c1 = 'A';
    char c2 = 'B';

    char CHARresult = minimum(c1, c2);
    cout << "Result: " << CHARresult << endl;
}