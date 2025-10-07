#include <iostream>
#include <random>
#include <chrono>
#include <fstream>
#include <vector>

#define SIZEMAX 100000

using namespace std;

ofstream file("BubbleSortTime.csv", ios::out);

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

void SortBubble(unsigned arr[SIZEMAX], unsigned n)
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
   // for (int i = 0; i < n; i++) //ќкончательно.
   //     cout<< arr[i] << " ";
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
     SortBubble(m, n);
     file<<n<<" "<<GetTime()<<endl;

}


 }


//после вывода первой сортировки со временем надо сделать GetTime, ввести словесное обозначение(дл€ себ€), а далее ввести еще функции.
//ћои задачи: добавить в файл еще 2 вида сортировок дл€ одного и того же массива, затем проверить их работу. ѕосле создани€ трех сортировок и правильного
//¬ывода в таблицы, надо составить дл€ них таблицы в LibreOffice или питон(по возможности питон). ѕосле выполнени€ 1 задачи можно начинать техать.
