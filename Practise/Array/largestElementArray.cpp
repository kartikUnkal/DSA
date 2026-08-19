#include <iostream>
using namespace std;

void largest(int arr[], int size)
{
    int largest =0;
    for(int i=0; i<size; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    cout<< largest;
}

int main() 
{
  int myNumbers[5] = {10, 20, 30, 40, 50};
  largest(myNumbers, 5);
  return 0;
}