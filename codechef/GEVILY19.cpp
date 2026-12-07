#include <bits/stdc++.h>
using namespace std;

int main() 
{
	// your code goes here
	long long n;
	cin>>n;
	vector<long long>arr(n);
	for(long long i=0;i<n;i++)
	{
	    cin>>arr[i];
	}
	long long cnt=0;
	for(long long i=0;i<n-1;i++)
	{
	   if(arr[i]%2!=0 && arr[i+1]%2==0)
	   {
	       cnt++;
	       i++;
	   }
	}
	cout<<cnt<<endl;
    return 0;
}
