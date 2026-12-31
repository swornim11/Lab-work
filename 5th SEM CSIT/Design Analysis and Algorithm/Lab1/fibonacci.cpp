// WAP to find Fibonacci of a number using recursion

#include<iostream>
using namespace std;

int steps = 0;

int fibo(int n){
    cout << "Calling fibo(" << n << ")" << endl;
    steps++;

    if(n <= 1){
        return n;
    }

    return fibo(n-1) + fibo(n-2);
}

int main(){
    int num;
	cout<<"Swornim Maharjan"<<endl;
	cout<<"------------ Fibonacci Series -------------"<<endl;
    cout << "Enter the number: ";
    cin >> num;

    cout << "Fibonacci of " << num << ":" << endl;
    cout << "Fibo(" << num << ") = " << fibo(num) << endl;
    cout << "Total no. of steps = " << steps << endl;

    return 0;
}
