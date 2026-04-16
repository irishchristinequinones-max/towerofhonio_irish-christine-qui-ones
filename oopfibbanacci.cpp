#include<iostream>
using namespace std;
int fib(int a);
main (){
	int n;
	cout << "enter the number " <<endl;
	cin >> n;
	cout << "the fibbonacci number for " << n << " is ";
	cout << fib(n);
	return 0;
}


    
   int fib (int a ){
   	if (a==0)return 0;
   	if (a==1)return 1;
   	return (fib(a-1) + fib(a-2));
   }
    	
	
		
	

