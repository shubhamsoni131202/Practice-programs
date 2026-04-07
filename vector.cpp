#include<iostream>
#include<vector>
#include<iterator>
using namespace std;
main()
{
	int k;
	//input part
	vector<int> v;
	for(int i=0;i<5;i++)
	{
		cin>>k;
	
	v.push_back(k);
	}
//	output part 
	vector<int>::iterator p;
	for(p=v.begin();p!=v.end();p++)
	{
	cout<<"output = "<<*p<<endl;
}
	
}
