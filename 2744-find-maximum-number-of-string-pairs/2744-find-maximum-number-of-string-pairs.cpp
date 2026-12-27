class Solution {
public:
    int maximumNumberOfStringPairs(vector<string>& words) {
        int count =0;
        unordered_set<string>st;
            for(int i=0;i<words.size();i++){
                if(st.find(words[i])!=st.end()){
                    count++;
                }
                else{
                    st.insert(string{words[i][1],words[i][0]});
                }
            }
            return count;
    }
};