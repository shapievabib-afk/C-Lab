#include <iostream>
#include <random>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("CombSortTime.csv", ios::out);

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

int getNextGap(int gap)
{
    gap = (gap*10)/13;

    if (gap < 1)
        return 1;
    return gap;
}



void combSort(unsigned a[SIZEMAX], unsigned n)
{
    // Initialize gap
    unsigned gap = n;

    // Initialize swapped as true to make sure that
    // loop runs
    bool swapped = true;

    // Keep running while gap is more than 1 and last
    // iteration caused a swap
    while (gap != 1 || swapped == true)
    {
        // Find next gap
        gap = getNextGap(gap);

        // Initialize swapped as false so that we can
        // check if swap happened or not
        swapped = false;

        // Compare all elements with current gap
        for (unsigned i=0; i<n-gap; i++)
        {
            if (a[i] > a[i+gap])
            {
                swap(a[i], a[i+gap]);
                swapped = true;
            }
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

    for (unsigned n = 10; n < SIZEMAX; n *= 2)
    {
        cout << n << '\n' << flush;
        RandomizeArray(m, n);
        GetTime();
        combSort(m, n);
        file << n << " " << GetTime() << endl;

        cout << "Sorted";
        for(unsigned i=0; i<min(n, 10u); i++)
        {
            cout << m[i] << " ";
        }
        cout << endl; //показывает, что сортировка работает
    }

 }
