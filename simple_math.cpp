// What is prime number 
// 2 factors only  -> 1 and the number itself
// 2,3,4,5,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71,73,79,83,89,97
#include<iostream>
using namespace std;
bool isPrime(int n){
    if(n==1) return false; // 1 is not prime
    for (int i = 2; i <n-1; i++)
    {
        if(n%i==0) return false; // if n is divisible by any number other than 1 and itself, it is not prime
    }
    return true; // if no divisors found, it is prime
}
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<isprint(n);
    if(true == isPrime(n)){
        cout<<n<<" is a prime number"<<endl;
    }
    else{
        cout<<n<<" is not a prime number"<<endl;
    }
    
    

}
// composite even number of factor except perfect sq 

// if  any number has factors except 1 and n, then for sure half of the factors will lie before <= sqrt(n )