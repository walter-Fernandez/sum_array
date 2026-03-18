/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>

int Sum(int arr[], int size){
    int sum = 0;
    
    
    for(int i=0;i<size;i++){
        sum+=arr[i];
    }
    return sum;
}    
int main(){
    int arr_1[4]={1,4,6,3};
    std::cout<<Sum(arr_1,4);
    return 0;
}    
    

