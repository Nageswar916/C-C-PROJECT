#include<iostream>
using namespace std;
int main(){
	int largest;
	int i,a[10];
	for(i=0;i<9;i++){
		cout<<"Enter the"<<i<<"value of the array is:";
		cin>>a[i];
	}
	// checking of the largest value of thhe arrray value
	largest=a[0];
	for(i=1;i<10;i++){
		if(a[i]>largest){
			largest=a[i];
		}
	}
	cout<<"the largest value among the array value is :"<<largest;
}
