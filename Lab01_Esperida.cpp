#include <iostream>
using namespace std;

void swap (int* ptx, int* pty){
	int tmp = *ptx;
	*ptx =*pty;
	*pty = tmp;
	
}

int main()
{
	int x;
	int y;
	
	x = 10;
	y = 20;
	
	
	cout<<"Before swapping:\n";
	cout<<"x = " << x <<endl; cout <<"y = " << y <<endl;
	
	swap(x,y);
	
	cout<<"After swapping:\n";
	cout << "x = "<< x <<endl; cout << "y = "<< y <<endl;
	
	
	
	return 0;
}