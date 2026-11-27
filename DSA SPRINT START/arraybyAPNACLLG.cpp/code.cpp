#include <iostream>
#include <climits>
using namespace std;
int main (){
    int marks[6]={1,2,3,4,-5,-4};
    int size=6;
    int min_index;
    int smallest = INT_MAX;
    for(int i=0;i<size;i++){
      if(marks[i]< smallest){
        smallest=marks[i];
        min_index=i;
        // smallest=min(marks[i],smallest) // shorter wasy to write by using min/max function 
      }  
    }
    cout<<"smallest number is "<< min_index <<endl;
    return 0;
}