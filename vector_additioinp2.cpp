#include<iostream>
#include<vector>
#include<iterator>
using namespace std;
main()
{
	int a,b,k; 
	
//	cout<<"enter begenning no. ";
//	cin>>a;
//	cout<<"\nenter last no. ";
//	cin>>b;
//	int k;
	//input
	vector<int> v;
	for(int i=0;i<10;i++)
	{
		cin>>k;
		if(k==-1)
		{
			break;
		}
		v.push_back(k);
	}
	int sum=0;
//	cout<<"output = "<<
 vector<int>::iterator p;
 for(p=v.begin();p!=v.end();p++)
 {
 		sum=sum+*p;
}
cout<<"the sum is = "<<sum;
}
