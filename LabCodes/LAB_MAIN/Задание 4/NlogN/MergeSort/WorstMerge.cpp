#include <iostream>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("WorstMergeSort.csv", ios::out);



auto time1 = std::chrono::high_resolution_clock::now();
unsigned long long GetTime()
{
    auto new_time = std::chrono::high_resolution_clock::now();
    unsigned long long result = (new_time-time1).count();
    time1=new_time;
    return result;
} //time_function

void Merge(unsigned arr[], unsigned left, unsigned mid, unsigned right) {

   unsigned n1 = mid - left + 1; // Size of left subarray
    unsigned n2 = right - mid;    // Size of right subarray

    // Create temporary arrays for left and right subarrays
    unsigned* L = new unsigned[n1]; // Left subarray
    unsigned* R = new unsigned[n2]; // Right subarray

    // Copy data to temporary arrays L[] and R[]
    for (unsigned i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (unsigned j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Merge the temporary arrays back into arr[left..right]
    unsigned i = 0; // Initial index of first subarray
    unsigned j = 0; // Initial index of second subarray
    unsigned k = left; // Initial index of merged array

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of L[] if any
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy remaining elements of R[] if any
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }

    // Free dynamically allocated memory
    delete[] L;
    delete[] R;
}


void MergeSort(unsigned arr[], unsigned left, unsigned right) {

    if (left < right) {
        // Find the middle point
        int mid = left + (right - left) / 2;

        // Recursively sort first and second halves
        MergeSort(arr, left, mid);
        MergeSort(arr, mid + 1, right);

        // Merge the sorted halves
        Merge(arr, left, mid, right);
    }

}//callingMergeSort

int main()
{
unsigned m[SIZEMAX];

for (unsigned i = 0; i< SIZEMAX; i++)
{
    m[i]=SIZEMAX-1-i;
}

    for (unsigned n = 10; n < SIZEMAX; n *= 2)
    {
        cout << n << '\n' << flush;
        GetTime();
        MergeSort(m, 0, n);
        file << n << " " << GetTime() << endl;

      //  for (unsigned i = 0; i < n; i++)
     //   cout << m[i] << " ";
    }

 }
