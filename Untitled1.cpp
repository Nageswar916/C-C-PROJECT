#include <iostream>
using namespace std;
bool Prime(int num,int flag) {
    if (num <= 1) {
        flag=0;
    }
    for (int i = 2; i < num; i++) {
        if (num % i == 0) {
            flag=0;
        }
}
    flag=1;
}

int main() {
	int flag=0;
    int num;
    cout << "Enter a number: ";
    cin >>num;

    if (flag==0) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}
