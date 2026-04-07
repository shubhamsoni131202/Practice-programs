#include<iostream>
#include<math.h>
using namespace std;
main()
{
	int b,n;
	cin>>n;
	
	while(n!=0){
		b=n%10;
		cout<<b<<"\n";
		n=n/10;
	}
}
