#include <iostream>
using namespace std;

int main() {
    int a,b,op ;
    cout<<" Enter  two numbers " ;
    cin>>a>>b;
   cin>>op;

    switch(op) {// op means operator or calcuator
    case 1:
    	cout<< a + b ;
    	break;
    case 2:
    	cout<< a - b ;
    	break;
    case 3:
    	cout<< a * b ;
    	break;
    case 4:
    	cout<< a / b ;
    	break;
default:
	cout<<" Invalid calculator "; }
    return 0;
}
