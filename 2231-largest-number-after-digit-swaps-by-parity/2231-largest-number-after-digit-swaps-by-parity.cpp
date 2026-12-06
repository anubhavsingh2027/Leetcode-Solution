
class Solution {
public:
    int largestInteger(int num) {
        priority_queue<int> odd, even;
        vector<int> digits;

        int temp = num;

        while (temp > 0) {
            int val = temp % 10;
            temp /= 10;

            digits.push_back(val);

            if (val % 2 == 0)
                even.push(val);
            else
                odd.push(val);
        }

        int ans = 0;

        for (int i = digits.size() - 1; i >= 0; i--) {
            int val = digits[i];
            int corr;

            if (val % 2 == 0) {
                corr = even.top();
                even.pop();
            } else {
                corr = odd.top();
                odd.pop();
            }

            ans = ans * 10 + corr;
        }

        return ans;
    }
};
