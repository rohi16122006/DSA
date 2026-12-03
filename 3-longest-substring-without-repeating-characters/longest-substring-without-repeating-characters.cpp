class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> rp;

        int left = 0;
        int maxlen = 0;

        for (int right = 0; right < s.size(); right++) {

            while (rp.find(s[right]) != rp.end()) {
                rp.erase(s[left]);
                left++;
            }

            rp.insert(s[right]);

            maxlen = max(maxlen, right - left + 1);
        }

        return maxlen;
    }
};