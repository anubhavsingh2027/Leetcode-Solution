class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>maxi;
        for(int val:stones){
            maxi.push(val);
        }
        while(maxi.size()>=2){
            int y=maxi.top();
            maxi.pop();
            int x=maxi.top();
            maxi.pop();
            if(x!=y){
                maxi.push(y-x);
            }
        }
         if (maxi.empty()) {
            return 0;
        }
        return maxi.top();
    }
};