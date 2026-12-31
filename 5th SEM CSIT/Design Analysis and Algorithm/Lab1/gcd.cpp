//WAP to find gcd of two number using recursive algorithm and also find the step

#include<iostream>
using namespace std;

int steps =0;
int gcd(int a, int b ){
	steps++;
	if (b==0){
		return a;
		}
		return gcd(b, a%b );
	
}

int main(){
	int num1,num2;
	cout<<"Swornim Maharjan"<<endl;
	cout<<"-----Finding GCD of two numbers---"<<endl;
	cout<<"Enter the first number: ";
	cin>>num1;
	cout<<"Enter the second number: ";
	cin>>num2;
	
	cout<< "GCD of "<<num1 <<" and "<<num2<<" : "<<gcd(num1,num2)<<endl;
	cout<<"Total recursive steps: "<<steps<<endl;
	
return 0;
}
	
	
	
	
