#include <iostream>
#include <random>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("SelectionSortTime.csv", ios::out);

int rand_uns(int min, int max)
{
unsigned seed = std::chrono::steady_clock::now().time_since_epoch().count();
static std::default_random_engine e(seed);
std::uniform_int_distribution<int> d(min, max);
return d(e);
} //randomizer

auto time1 = std::chrono::high_resolution_clock::now();
unsigned long long GetTime()
{
    auto new_time = std::chrono::high_resolution_clock::now();
    unsigned long long result = (new_time-time1).count();
    time1=new_time;
    return result;
} //time_function

void selectionSort(unsigned arr[SIZEMAX], unsigned n) {

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
        }
    }
}



void RandomizeArray(unsigned arr[SIZEMAX], unsigned n)
{
    for(unsigned i=0; i<n; i++)
    {
        arr[i]=rand_uns(0, 999);
    }
}//callingRandomize

int main()
{
 unsigned m[SIZEMAX];


 for (unsigned n=10; n<SIZEMAX; n*=2)
 {
     cout<<n<<'\n'<<flush;
     RandomizeArray(m, n);
     GetTime();
     selectionSort(m, n);
     file<<n<<" "<<GetTime()<<endl;

}


 }
