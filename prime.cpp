#include<iostream>
using namespace std;
int main(){
	int i,*ip,c=0,ap,flag=0;
	cout<<"Enter the number:";
	cin>>ap;
	ip=&ap;
	for(i=2;i<*ip;i++){
		if(*ip%i==0){
			flag=1;
			break;
		}
	}
	if(flag==0) cout<<"the  number "<<*ip<<" is a prime  number";
	else cout<<"the number "<<*ip<<" is not a prime number";
}
