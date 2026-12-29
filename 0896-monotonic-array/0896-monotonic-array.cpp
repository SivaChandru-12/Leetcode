class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        bool ans=true;
        int n=nums.size();
        vector<int>s=nums;
        sort(nums.begin(),nums.end());
       if(nums==s)return true;
       reverse(nums.begin(),nums.end());

       return nums==s;
    }
};