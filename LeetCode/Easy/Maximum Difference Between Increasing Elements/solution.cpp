class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int mx=INT_MIN;
        for(int i=0;i<nums.size()-1;i++){
            for(int j=i+1;j<nums.size();j++){
                int dif=nums[j]-nums[i];
                mx=max(mx,dif);
            }
        }
        return mx<=0?-1:mx;
    }
};