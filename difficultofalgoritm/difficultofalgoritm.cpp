#include <iostream>
using namespace std;

int main()
{
    const int N = 6;
    int arr[N] = { 5, 4, 3, 2, 1, 0 };
    int count = 0;

    for (int i = 0; i < N; i++)
    {
        bool bigger = true;

        for (int j = i + 1; j < N; j++)
        {
            if (arr[i] <= arr[j])
            {
                bigger = false;
                break;
            }
        }

        if (bigger)
        {
            cout << "Index: " << i << "\n";
            count++;
        }
    }

    cout << "\nAmount of numbers: " << count;
}



