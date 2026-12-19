class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string a="";
        for(int i=0;i<n;i++)
        {
           a+=words[i];
           if(a.size()>s.size())return false;
           else if(s.find(a)!=string::npos)
           {
            if(a==s)
            {
                return true;
            }
        
           }
           else
           {
            return false;
           }
        }
        return false;
    }
};