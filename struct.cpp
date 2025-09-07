#include<iostream>
#include<string.h>
using namespace std;
	struct person{
		string name;
		int age;
		int rol;
		int date;
	};
	void print(person p1){
		cout<<p1.name<<" "<<p1.date<<" "<<p1.rol<<" "<<p1.age<<endl;
	}
	void print1(person p2){
		cout<<p2.name<<" "<<p2.age<<" "<<p2.date<<" "<<p2.rol<<endl;
	}
	int main(){
		person p1;
			p1.name="nageswar";
			p1.age=23;
			p1.date=26;
			p1.rol=674;
			
			
		person p2;
			p2.age=28;
			p2.date=4;
			p2.name="moon";
			p2.rol=90;
		person p3={"namu",34,67,675};
	print(p1);
	print1(p2);		
	cout<<p2.name<<" "<<p2.age<<" "<<p2.date<<" "<<p2.rol<<endl;
	cout<<p1.name<<" "<<p1.age<<" "<<p1.date<<" "<<p1.rol<<endl;
	cout<<p3.name<<" "<<p3.age<<" "<<p3.date<<" "<<p3.rol<<endl;
	}
