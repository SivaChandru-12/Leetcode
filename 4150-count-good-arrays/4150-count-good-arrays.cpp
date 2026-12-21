class Solution {
public:
    const int mod=1e9+7;
  
    int countGoodArrays(vector<int>& nums) {
        vector<vector<int>>dp(nums.size(),vector<int>(102,0));
        vector<int>zanireloth=nums;
        int n=nums.size();
        long long ans=0;
        for(int i=1;i<=zanireloth[n-1];i++)
        {
            dp[n-1][i]=1;
        }
        for(int i=n-2;i>=0;i--)
        {
            for(int val=1;val<=zanireloth[i];val++)
            {
                dp[i][val]=((long long )dp[i+1][val-1]+dp[i+1][val]+dp[i+1][val+1])%mod;
            }
        }
        for(int i=1;i<=nums[0];i++)
        {
            ans=(ans+dp[0][i])%mod;
        }
        return ans;
    }
};