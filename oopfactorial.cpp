#include<iostream>
using namespace std;
void factorial(int a);
main (){
	int a, factorialrecursive;
	cout << "enter the number " <<endl;
	cin >> a;
	factorial(a);
	cout << "factorial using recursive function"<<endl;
	cout << factorialrecursive(a);
	cout <<endl;;
	return 0;
}

void factorial(int a){
    int fact=1;
    for(int x=1;x <=  a;x++){
    	fact = fact *x;
    	
	}
		cout << fact;
	}

int factorialrecursive(int a){
	int fact=1;
	if (a<2){
		return 1;
		
	}else{
		return (a * factorialrecursive(a-1));
	}
	cout << fact;
	
}