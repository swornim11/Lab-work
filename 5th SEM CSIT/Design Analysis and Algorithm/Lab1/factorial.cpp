// WAP to find factorial of two numbers and find the step

#include<iostream>
using namespace std;

int steps = 0;

int factorial(int n){
    steps++;

    if(n==0 || n==1){
        cout << "Base case: " << n << endl;
        return 1;
    }
    else{
        cout << n << " * factorial(" << n-1 << ")" << endl;
        return n * factorial(n-1);
    }
}

int main(){
    int num;
	cout<<"Swornim Maharjan"<<endl;
	cout<<"---------------Factorial-------------"<<endl;
    cout << "Enter the number: ";
    cin >> num;

    cout << "\nFactorial of " << num << ":" << endl;
    int result = factorial(num);
    cout << "Result = " << result<< endl;
    cout << "Total steps = " << steps << endl;


    return 0;
}

