#include <iostream>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("WorstSelectionSortTime.csv", ios::out);

auto time1 = std::chrono::high_resolution_clock::now();
unsigned long long GetTime()
{
    auto new_time = std::chrono::high_resolution_clock::now();
    unsigned long long result = (new_time-time1).count();
    time1=new_time;
    return result;
} //time_function

void selectionSort(unsigned arr[SIZEMAX], unsigned n) {

    for (unsigned i = 0; i < n - 1; i++) {
        unsigned minIndex = i;
        for (unsigned j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
        }
    }
}

int main()
{
 unsigned m[SIZEMAX];

 for(unsigned i=0; i<SIZEMAX; i++)
     {
         m[i] = SIZEMAX-1-i;
     }


 for (unsigned n=10; n<SIZEMAX; n*=2)
 {
     cout<<n<<'\n'<<flush;
     GetTime();
     selectionSort(m, n);
     file<<n<<" "<<GetTime()<<endl;

}


 }
