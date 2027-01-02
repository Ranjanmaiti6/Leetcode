class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                nums.push_back(s[i] - '0');
            }
        }
        if (nums.size() < 2) return -1;

        int first = -1;
        int sec = -1;

        for (int j = 0; j < nums.size(); j++) {
            if (nums[j] > first) {
                if (nums[j] != first) {
                    sec = first;
                }
                first = nums[j];
            }
            else if (nums[j] < first && nums[j] > sec) {
                sec = nums[j];
            }
        }
        return sec;
    }
};
