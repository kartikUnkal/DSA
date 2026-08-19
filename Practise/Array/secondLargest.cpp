#include <iostream>
using namespace std;

void secondLargest(int arr[], int size)
{
    int first = 0, second = 0;
    for(int i=0;i<size;i++)
    {
        if(arr[i] > first)
        {
            if( second < first)
            {
                second = first;
                first = arr[i];  
            }
            else
            {
                first = arr[i];
            }
        }
        else if(arr[i] > second && arr[i] !=  first)
        {
            second = arr[i];
        }
    }
    cout << second << endl;
}

int main() 
{
  int myNumbers[5] = {10, 20, 30, 50, 50};
  secondLargest(myNumbers, 5);
  return 0;
}