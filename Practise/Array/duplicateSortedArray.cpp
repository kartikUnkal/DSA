#include <iostream>
using namespace std;


int main() 
{
  int arr[5] = {10, 10, 30, 50, 50};
  int i = 0;
  for(int j=1;j<5;j++)
  {
    if(arr[i] != arr[j])
    {
        arr[i+1] = arr[j];
        i++;
    }
  }
  cout<< i+1;
  return 0;
}