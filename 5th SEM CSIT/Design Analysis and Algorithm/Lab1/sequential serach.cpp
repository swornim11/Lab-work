//sequential search

#include<iostream>
using namespace std;

void search(int arr[],int num, int key){
	int found = 0;
	for(int i=0;i<num;i++){
		if (arr[i]==key){
		  cout<<key<<" found at index "<< i<<endl;
		  found =1;
		  break;
		}
 	}
 	if(found == 0){
 		cout<<"Element not found!"<<endl;
	 }
}

int main(){
	int n,key;
	cout<<"Swornim Maharjan"<<endl;
	cout<<"--------- Sequential Search ----------"<<endl;
	cout<<"Enter the size of array: ";
	cin>>n;
	
	int arr[n];
	cout << "Enter array elements: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
	
	cout<<"Enter number to search: ";
	cin>>key;
	
	search(arr,n,key);
return 0;
}
