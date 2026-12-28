class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
     int ans=0;
     for(int i=1;i<nums.size()-1;i++){
        if(nums[i]>nums[i-1] && nums[i]>nums[i+1]){//peak
            ans+=nums[i];
        }
        if(nums[i]<nums[i-1] && nums[i]<nums[i+1]){//valley
            ans-=nums[i];
        }
     }
     return ans;   
    }
};