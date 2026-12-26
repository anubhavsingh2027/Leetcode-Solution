class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>mp(101,0);
        for(int val:bulbs){
            mp[val]++;
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(mp[i]%2==1){
              ans.push_back(i);  
            }
        }
        return ans;
    }
};