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

int main()
{
    PrintTheNumberBetweenRange(1 , 10);
}
