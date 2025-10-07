#include <iostream>
#include <random>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("InsertionSortTime.csv", ios::out);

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

void insertionSort(unsigned arr[SIZEMAX], unsigned n)
{
    unsigned i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while (j < n && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}
void printArray(unsigned arr[SIZEMAX], unsigned n)
{
    unsigned i=0;
    for (i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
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
     insertionSort(m, n);
     //printArray(m, 20);
     file<<n<<" "<<GetTime()<<endl;

}

 }
