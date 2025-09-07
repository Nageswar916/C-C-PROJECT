#include<iostream>
using namespace std;
int main(){
	int i,a[10];
	for(i=0;i<10;i++){
		cout<<"Enetr the "<<i<<" value of the array: \n";
		cin>>a[i];
	}
	cout<<"All the even cell values are:";
	for(i=0;i<10;i++){
		if(a[i]%2==0){
			cout<<"["<<i<<"]:"<<a[i];
		}
	}
	return 0;
}
