#include<iostream>
using namespace std;
int main(){
	int i,j,p[4][3];
	cout<<"Accepted the 12 student marks in 2d array format"<<endl;
	cout<"Enter the mark of the 12 student marks:";
	for(i=0;i<4;i++){
		for(j=0;j<3;j++){
			cin>>p[i][j];
		}
	}
	cout<<"Accepted value in the 2D format:\n";
	cout<<endl;
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			cout<<"p["<<i<<"] ["<<j<<"]:"<<p[i][j]<<"\t";
		}
		cout<<endl;
	}
	int largest=p[0][0];
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
			if(p[i][j]>p[0][0]){
				largest=p[i][j];
			}
		}
	}
	cout<<"largest mark is:"<<largest;
}
