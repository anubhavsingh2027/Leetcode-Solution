class Solution {
public:
    int fillCups(vector<int>& amount) {
        int a=amount[0];
        int b=amount[1];
        int c=amount[2];
        return max(max({a,b,c}),(a+b+c+1)/2);
    }
};