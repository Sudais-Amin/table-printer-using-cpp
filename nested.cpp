#include <iostream>
using namespace std;

int main() {
	//DESCRIPTION:simple c++ program to bulid logic and strong foundation in c++.
	cout<<"----------------------------------------------------------------------------------"<<endl;
		cout<<"\t \t \t \t TABLE PRINTER"<<endl;
	cout<<"___________________________________________________________________________________"<<endl;
		cout<<"DESCRIPTION:It's a simple table printer that can print table  of any given number \n up to  any range defined by user."<<endl;
	cout<<"----------------------------------------------------------------------------------"<<endl;
    int num,range,x,y;
    //initialization.
    cout<<"Enter number whoes table you want to print:"<<endl;
    cin>> num ;
    	cout<<"----------------------------------------------------------------------------------"<<endl;
    cout<< "Enter the range till where you want to print: "<<endl;
    cin>>range;
    	cout<<"----------------------------------------------------------------------------------"<<endl;
    
	//use of nested for loop.
	for (int y = num; y <= num; y++) {
        
        for (int x = 1; x <= range; x++) {
            
            cout << x << " x " << y << " = " << (x * y) << endl;
        }
    }
    
    
    //program by M.sudais Amin (10/27/2025 at 9:48pm).

}

