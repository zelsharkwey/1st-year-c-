#include <iostream>
using namespace std;
void BubbleSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
}
void PrintArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << "  ";
    cout << "\n";
}
int main()
{
    int arr[] = { 10,5,50,90,60,30,70 };
    int n = sizeof(arr) / sizeof(arr[3]);
    BubbleSort(arr, n);
    PrintArray(arr, n);
}