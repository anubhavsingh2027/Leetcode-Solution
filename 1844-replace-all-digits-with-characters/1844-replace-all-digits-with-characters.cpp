class Solution {
public:
    string replaceDigits(string s) {
       for(int i=1;i<s.size();i+=2){
        char prev=s[i-1];
        int curr=s[i]-'0';
        char newVal=char(curr+prev);
        s[i]=newVal;
       } 
       return s;
    }
};