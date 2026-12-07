int myAtoi(const string &s) 
{
    //write your code here...
    int n=s.size();
    int sn=1;
    int i=0;
    long long num=0;
    while(i<n && s[i]==' ')
    {
        i++;
    }
    if(i<n && s[i]=='-')
    {
        sn=-1;
        i++;
    }
    else if(i<n && s[i]=='+')
    {
        i++;
    }
    while(i<n && s[i]>='0' && s[i]<='9')
    {
        int r=s[i]-'0';
        num=num*10+r;
        if(sn*num>INT_MAX)
        {
            return INT_MAX;
        }
        if(sn*num<INT_MIN)
        {
            return INT_MIN;
        }
        i++;
    }
    return sn*num;
}