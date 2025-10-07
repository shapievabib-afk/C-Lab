#include <iostream>
#include <random>
#include <chrono>
#include <fstream>
#include <climits>

#define SIZEMAX 100000

using namespace std;

ofstream file("1.csv", ios::out);

int rand_uns(int min, int max) {
unsigned seed = std::chrono::steady_clock::now().time_since_epoch().count();
static std::default_random_engine e(seed);
std::uniform_int_distribution<int> d(min, max);
return d(e);
}
void SortBubble(unsigned arr[SIZEMAX], unsigned n)
{
    for (unsigned i = 0; i < n - 1; i++)
    {
        for (unsigned j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])    //Меняем местами, если выполнено условие
            {
                unsigned tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
    }
    //cout << "Finaly:" << endl;
   // for (int i = 0; i < n; i++) //Окончательно.
   //     cout<< arr[i] << " ";
}

auto time1 = std::chrono::high_resolution_clock::now();

unsigned long long GetTime()
{
    auto new_time = std::chrono::high_resolution_clock::now();
    unsigned long long result = (new_time-time1).count();
    time1=new_time;
    return result;
}

unsigned rand_uns(unsigned min, unsigned max) {
unsigned seed = std::chrono::steady_clock::now().time_since_epoch().count();
static std::default_random_engine e(seed);
std::uniform_int_distribution<unsigned> d(min, max);
return d(e);
}

void RandomizeArray(unsigned arr[SIZEMAX], unsigned n)
{
    for(unsigned i=0; i<n; i++)
    {
        arr[i]=rand_uns(0, 999);
    }
}

int main()
{
    unsigned m[SIZEMAX];

    RandomizeArray(m, 100);
    SortBubble(m, 100);
    //for (int i=0; i<100; i++)
    //{
    //cout<<i<<m[i]<<" "<<endl;
    //}

    GetTime();
    //for(long i=1; i<1000000; i+=1);
    //cout<<GetTime()<<"nsec"<<endl;



}
