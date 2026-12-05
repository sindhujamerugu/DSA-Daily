class Solution {
public:
    string resultingString(string s) 
    {
        int n=s.size();
        string ss="";
        for(char c:s)
        {
            if(!ss.empty())
            {
              int dif=abs(ss.back()-c);
              if(dif==1 || dif==25)
              {
                ss.pop_back();
                continue;
              }
            }
            ss.push_back(c);
        }
        return ss;
    }
};