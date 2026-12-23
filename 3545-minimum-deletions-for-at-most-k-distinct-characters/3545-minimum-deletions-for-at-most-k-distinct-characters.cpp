class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for (char c : s) {
            freq[c]++;
        }

        vector<int> v;

        for (auto p : freq) {
            v.push_back(p.second);
        }

        sort(v.begin(), v.end());

        int distinct = v.size();
        int ans = 0;

        for (int i = 0; i < distinct - k; i++) {
            ans += v[i];
        }

        return ans;
    }
};