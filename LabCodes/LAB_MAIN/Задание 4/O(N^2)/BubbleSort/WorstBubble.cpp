#include <iostream>
#include <random>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("WorstBubbleSort.csv", ios::out);



auto time1 = std::chrono::high_resolution_clock::now();
unsigned long long GetTime()
{
    auto new_time = std::chrono::high_resolution_clock::now();
    unsigned long long result = (new_time-time1).count();
    time1=new_time;
    return result;
} //time_function

void SortBubble(unsigned arr[], unsigned n)
{
    for (unsigned i = 0; i < n - 1; i++)
    {
        for (unsigned j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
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

int main()
{
 unsigned m[SIZEMAX];

 for(unsigned i=0; i<SIZEMAX; i++)
 {
     m[i]=SIZEMAX-1-i;
 }


 for (unsigned n=10; n< SIZEMAX; n*=2)
 {
     cout<<n<<'\n'<<flush;
     GetTime();
     SortBubble(m, n);
     cout<<"Number: "<<m[n]<<endl;
     file<<n<<" "<<GetTime()<<endl;

}


 }
