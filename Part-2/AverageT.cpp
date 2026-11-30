#include <iostream>

using namespace std;

template <typename T>

double calculateAvg(T arr[], int size)
{
    double sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return sum / size;
}

int main()
{
    float numbers[] = {1.5, 2.5, 3.5};
    double avg = calculateAvg(numbers, 3);
    cout << "Average of a numbers: " << avg;

    return 0;
}