class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long total=0;
        for(int i=0;i<nums.size();i++){
            int maxV=INT_MIN;
            int minV =INT_MAX;
            for(int j=i;j<nums.size();j++){
                maxV=max(nums[j],maxV);
                minV=min(nums[j],minV);
                total+=(maxV-minV);
            }
        }
        return total;
    }
};