class Solution {
public:
    int strStr(string haystack, string needle) {
        int h = haystack.size();
        int n = needle.size();
        int i = 0;

        for (int i = 0; i <= h - n; i++) {
            int j = 0;
            while (j < n && needle[j] == haystack[i + j]) {

                j++;
                if (j == n) {
                    return i;
                }
            }
        }
        return -1;
    }
};