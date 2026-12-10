#include <bits/stdc++.h>
using namespace std;
bool checkBST(int a[],int i,int n,int mn,int mx)
{
   if(i>n)
   {
      return true;
   }
   if(a[i]<mn || a[i]>mx)
   {
      return false;
   }
   return checkBST(a,2*i,n,mn,a[i]) && checkBST(a,2*i+1,n,a[i],mx);
}
int main()
{
   int t;
   cin>>t;
   while(t--)
   {
      int n;
      cin>>n;
      int a[n+1];
      for(int i=1;i<=n;i++)
      {
         cin>>a[i];
      }
      if(checkBST(a,1,n,-1,10001))
      {
         cout<<"True"<<endl;
      }
      else
      {
         cout<<"False"<<endl;
      }
   }
   return 0;
}