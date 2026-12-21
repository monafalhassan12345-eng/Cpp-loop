#include <iostream>

using namespace std;
void PrintTheNumberBetweenRange(int from , int to)
{
    for(int i = from ; i <= to ; i++)
    {
        cout <<i<<"   ";
    }
    cout <<endl;
}
void printEveneNumbers(int x)
{
    for(int i = 1 ; i <= x ; i++)
    {
        if(i%2 == 0)
            cout <<i<<"   ";
    }
    cout <<endl;
}
int main()
{
    PrintTheNumberBetweenRange(1 , 10);
    printEveneNumbers(10);
}
