//linear search in array
//to find the any value that presen in the any arey is called the searching of the array 
#include<iostream>
using namespace std;
int main(){
	int i,a[5];
	cout<<"Enter the 5 value of tha array is: \n";
	for(i=0;i<6;i++){
		cin>>a[i];
	}
	cout<<"THE value in the array format is: \n";
	for(i=0;i<6;i++){
		cout<<"["<<i<<"]:"<<a[i];
		cout<<"\n";
	}
	int flag=0;
	int key,index;
	cout<<"Enter the key value you find:";
	cin>>key;
	for(i=0;i<6;i++){
		if(key==a[i]){
			flag=1;
			index=i;
			break;
		}
	}
	if(flag==1) cout<<"the key value is preasent and the idex is:"<<index;
	else cout<<"the key value is not present";
	
}
