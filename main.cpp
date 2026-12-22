#include <iostream>
#include <iomanip>

using namespace std;
int randomNumber(int from , int to)
{
    return rand() % (to - from + 1) + from;
}
void FullMatrixArrayWithRandomNumber(int arr[10][10] , int rows , int cols)
{
    for(int i = 0 ; i < rows ; i++)
    {
        for(int j = 0 ; j < cols ; j++)
        {
          arr[i][j] = randomNumber(1 , 10);
        }
    }
}
void PrintMatrixArray(int arr[10][10] , int rows , int cols)
{
    for(int i = 0 ; i < rows ; i++)
    {
        for(int j = 0 ; j < cols ; j++)
        {
            cout <<setw(3)<<arr[i][j]<<"   ";
        }
        cout <<endl;
    }
    cout <<endl;
}
bool ChekNumberInMatrixArray(int arr[10][10] , int rows , int cols , short target)
{
    for(int i = 0 ; i < rows ; i++)
    {
        for(int j = 0 ; j < cols ; j++)
        {
            if(arr[i][j] == target)
                return true;
        }
    }
    return false;
}
int main()
{
    srand((unsigned)time(NULL));
    int arr[10][10];
    FullMatrixArrayWithRandomNumber(arr , 3 , 3);
    PrintMatrixArray(arr , 3 , 3);
    if(ChekNumberInMatrixArray(arr , 3 , 3 , 7))
        cout <<"The Number Found";
    else
        cout <<"Not found";
}
