class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int count =0;
        unordered_set<string>st;
            for(int i=0;i<words.size();i++){
                string s=words[i];
                swap(s[0],s[1]);
                if(st.find(words[i])!=st.end()){
                    count++;
                }
                else{
                    st.insert(s);
                }
            }
            return count;
    }
};