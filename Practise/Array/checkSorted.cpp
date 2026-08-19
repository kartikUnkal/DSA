#include <iostream>
using namespace std;

void sorted1(int arr[], int size)
{
    bool sorted =true;
    for(int i=1;i<size;i++)
    {
        if( arr[i]<arr[i-1])
        {
            sorted = false;
            break;
        }
    }
    cout << sorted<< endl;
}


int main() 
{
  int myNumbers[5] = {10, 20, 30, 70, 50};
  sorted1(myNumbers, 5);
  return 0;
}