class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
       sort(nums.begin(),nums.end());
       long long maxi=LLONG_MIN;
       maxi=max(maxi,(1ll*nums[n-1]*nums[n-2]*100000LL));
       maxi=max(maxi,1ll*nums[0]*nums[1]*100000LL);
       maxi=max(maxi,1ll*nums[0]*nums[n-1]*-100000LL);
        maxi=max(maxi,(1ll*nums[n-1]*nums[n-2]*-100000LL));

       return maxi;
    }
};