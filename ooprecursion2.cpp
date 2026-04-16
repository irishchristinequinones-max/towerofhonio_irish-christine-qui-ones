#include<iostream>
using namespace std;
void strange(void);
main (){
	
	cout << "enter the string " <<endl;
	strange();
	cout <<endl;;
	return 0;
}

void strange(void){
	char out;
	string msg;
    getline(cin,msg);
    
    for(int a= msg.size()-1; a >= 0 ; a--){
    	out = msg[a];
		cout <<out;	
    	
	}
		
	}

