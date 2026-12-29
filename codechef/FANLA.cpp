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
	map<long long,long long>freq,f,l;
	long long out=0;
	for(long long i=0;i<n;i++)
	{
	    freq[arr[i]]++;
	    if(freq[arr[i]]==1)
	    {
	        f[arr[i]]=i;
	    }
	    l[arr[i]]=i;
	}
	for(auto it:freq)
	{
	    if(it.second>1)
	    {
	        out+=abs(f[it.first]-l[it.first]);
	    }
	}
    cout<<out<<endl;
    return 0;
}
