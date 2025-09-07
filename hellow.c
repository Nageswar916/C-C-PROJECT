#include<iostream>
using namespace std;
class rectangle{
	public:
		int l;
		int b;
		
		rectangle(){//default constructor no argument passed
			l=0;
			b=0;
		}
		
		rectangle(int x,int y){//parameterised constructor-args pass
			l=x;
			b=y;
		}
		
		rectangle(rectangle& r){//copy constructor used when one obect copied to another object
		l=r.l;
		b=r.b;	//passing the object of same class
		}
};
int main(){
	rectangle r1;
	cout<<r1.b<<" "<<r1.l;
	cout<<endl;
	
	rectangle r2(3,4);
	cout<<r2.b<<" "<<r2.l;
	cout<<endl;
	
	rectangle r3=r2;
	cout<<r3.b<<" "<<r3.l;
}