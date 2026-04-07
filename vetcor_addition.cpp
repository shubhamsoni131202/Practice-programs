#include<iostream>
#include<vector>
#include<iterator>
using namespace std;
main()
{	int sum=0;
	vector<int> v;
	v.push_back(4);
	v.push_back(5);
	v.push_back(5678);
	vector<int>::iterator p;
	for(p=v.begin();p!=v.end();p++)
	{
		sum=sum+*p;
		
	}
	cout<<"sum = "<<sum;
}
