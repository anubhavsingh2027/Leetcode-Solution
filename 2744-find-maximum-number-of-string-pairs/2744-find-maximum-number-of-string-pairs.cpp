class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int count =0;
        unordered_set<string>st;
            for(int i=0;i<words.size();i++){
                string s=words[i];
                reverse(s.begin(),s.end());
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