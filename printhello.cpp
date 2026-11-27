#include <iostream>
#include <climits>
using namespace std;
int main (){
    int marks[6]={1,2,3,4,-5,-4};
    int size=6;
    int smallest = INT_MAX;
    for(int i=0;i<size;i++){
      if(marks[i]< smallest){
        smallest=marks[i];
      }  
    }
    cout<<"smallest number is "<< smallest <<endl;
    return 0;
}

