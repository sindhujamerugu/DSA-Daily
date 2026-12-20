class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) 
    {
        unordered_map<int,int>freq;
        for(char c:word)
        {
                freq[c]++;
        }
        int out=0;
        for(int i=0;i<chars.size();i++)
        {
            out+=min(freq[chars[i]],limits[i]);
        }
        return out;
    }
};©leetcode