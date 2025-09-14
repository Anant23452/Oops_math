#include<iostream>
#include <cmath>
using namespace std;
void printFactor(int n){
    for(int i =1;i<n;i++){
        if (n%i==0)         
        {
            cout<<i<<" ";
        }
        
    }
  
}

void printFactorSqrt(int n){
    cout<<endl;
    for (int i = 1; i < sqrt(n); i++)
    {
        if (n%i==0)cout<<i<<" "; 
    }
    for (int i = sqrt(n); i >=1; i--)
    {
        if (n%i==0)cout<<n/i<<" "; 
    }
    
}
int main(){
    printFactor(60);
    printFactorSqrt(60);
    // cout<<sqrt(8);
}