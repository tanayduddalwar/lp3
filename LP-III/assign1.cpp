#include <iostream>
using namespace std;
int fibonacci(int n){
    if(n<=1){
        return n;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}
int print(int n){
    for(int i=0;i<n;i++){
        cout<<fibonacci(i)<<" ";
    }
}

int iterative(int n){
    int a=0;
    int b=1;
    cout<<a<<" "<<b<<" ";
    for(int i=2;i<n;i++){
        int c=a+b;
        a=b;
        b=c;
        cout<<c<<" ";
    }
    cout<<endl;
}
int main()
{
    int n;
    cout<<"Enter the number of terms: ";
    cin>>n;
    cout<<"Fibonacci series using recursion: ";
    print(n);
    cout<<endl;
    cout<<"Fibonacci series using iteration: ";
    iterative(n);

    
    return 0;
}
