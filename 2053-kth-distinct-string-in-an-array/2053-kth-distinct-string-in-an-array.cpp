class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
         for(int i=0;i<arr.size();i++){
            if(k==1 && mp[arr[i]]==1){
                return arr[i];
            }
            else if(k!=1 && mp[arr[i]]==1){
                k--;
            }
         }
         return "";
    }
};