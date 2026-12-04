#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void Merge(int a[], int low, int mid, int high)
{
    int n = high - low + 1;
    vector<int> b(n);
    int left = low;
    int right = mid + 1;
    int bIdx = 0;
    while (left <= mid && right <= high)
    {
        if (a[left] <= a[right])
        {
            b[bIdx++] = a[left++];
        }
        else { b[bIdx++] = a[right++]; }
    }
    while (left <= mid) { b[bIdx++] = a[left++]; }
    while (right <= high) { b[bIdx++] = a[right++]; }
    for (int i = 0; i < n; i++)
    {
        a[low + i] = b[i];
    }
}
void MergeSort(int a[],int low,int high)
{
    if (low < high)
    {
        int mid = (low + high) / 2;
        MergeSort(a, low, mid);
        MergeSort(a, mid + 1, high);
        Merge(a, low, mid, high);
    }
}
int partition(int a[], int low, int high)
{
    int i = low-1, j = high+1;
    int pivot = a[low];
    while (true) {
        do
        {
            i++;
        } while (a[i] < pivot);
        do
        {
            j--;
        } while (a[j] > pivot);
        if (i >= j) {
            return j;
        }
        swap(a[i], a[j]);
    }
}
void QuickSort(int a[], int low, int high)
{
    if(low<high)
    {
        int j = partition(a, low, high);
        QuickSort(a, low, j);
        QuickSort(a, j+1,high);
    }
}
int main()
{
    int a[] = { 10,20,9,7,5,5 };
    //MergeSort(a, 0, 5);
    QuickSort(a,0, 5);
    int n = sizeof(a) / sizeof(a[0]);
    for (int i = 0; i <n; i++)
    {
        cout << a[i]<<" ";
    }
}