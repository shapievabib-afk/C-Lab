#include <iostream>
#include <random>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("WorstCombSortTime.csv", ios::out);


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

int main()
{
unsigned m[SIZEMAX];

 for(unsigned i=0; i<SIZEMAX; i++)
     {
         m[i] = SIZEMAX-1-i;
     }

    for (unsigned n = 10; n < SIZEMAX; n *= 2)
    {
        cout << n << '\n' << flush;
        GetTime();
        combSort(m, n);
        file << n << " " << GetTime() << endl;
    }

 }
