class Solution {
public:
    int calculateScore(string nums, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
           mp[nums[i]]++;
            
        }
        int m=chars.size();
        int ans=0;
        for(int  i=0;i<m;i++ )
        {
            if(mp[chars[i]])
            {
                if(mp[chars[i]]>=limits[i])
                {
                    ans+=limits[i];
                }
                else 
                {
                    ans+=mp[chars[i]];
                }
            }
        }
        return ans;
    }
};