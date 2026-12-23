class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.length();
    int n = s2.length();
    if (k > n) return false;

    vector<int> s1Freq(26, 0);
    vector<int> windowFreq(26, 0);

    // Build target frequency array from s1
    for (char c : s1) {
        s1Freq[c - 'a']++;
    }

    int left = 0;
    for (int right = 0; right < n; right++) {
        // 1. Expand
        windowFreq[s2[right] - 'a']++;

        // 2. Shrink if window exceeds size k
        if (right - left + 1 > k) {
            windowFreq[s2[left] - 'a']--;
            left++;
        }

        // 3. Compare frequency tables when window is size k
        if (right - left + 1 == k && s1Freq == windowFreq) {
            return true;
        }
    }

    return false;
    }
};