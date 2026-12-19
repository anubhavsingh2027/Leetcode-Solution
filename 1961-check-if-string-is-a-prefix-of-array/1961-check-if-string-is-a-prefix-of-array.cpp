class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        string curr="";
        int i=0;
        while(curr.size()<n && i<words.size()){
            curr+=words[i++];
        }
        return curr==s;
    }
};