#include <iostream>
using namespace std;
void p23()
{
  	int p=370;
  	int totalamount;
	int a=0;
	int l;
	int TotalLiters=0;
	int charges;
    
    cout << "price per Liter="<<p<<endl;

	 while (p>0)
	{
	
	cout <<"Enter Liters no:(press 0 to exist)"<<endl;
	cin>> l;if (l==0){
		break;
	}
    a=l*p;
    TotalLiters +=l;
    cout<<"total liters:"<< l<<endl;
    totalamount=a;
    cout<<"TotalBill:"<<totalamount<<endl;
    
	}
	//cout<<TotalLiters<<"Liters";
	//cout<<charges<<"charges";
}
int main(){
	 p23();
}
