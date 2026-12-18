class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        int sum=0;
        bool flag=true;
        for(int i=0;i<nums.size();i++)
        {
            if(flag)
            {
                sum+=nums[i];
                flag=!flag;
            }
            else
            {
                sum-=nums[i];
                flag=!flag;
            }

        }
        return sum;
    }
};