class Solution {
public:
    long long appealSum(string s) {

     vector<int>prev(26,-1);

     long long curr=0;

     long long ans=0;


    int n=s.size();
     for(int i=0;i<n;i++)
     {
        int c=s[i]-'a';

        curr+=i-prev[c];

        ans+=curr;

        prev[c]=i;


     } 
     return ans;
    }
};