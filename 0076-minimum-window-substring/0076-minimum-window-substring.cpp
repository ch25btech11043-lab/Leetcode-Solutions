class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty() || s.empty() || t.size() > s.size())
            return "";

        int hash[256] = {0};

        for (unsigned char c : t)
            hash[c]++;

        int l = 0, cnt = 0;
        int minlen = INT_MAX;
        int sindex = -1;

        for (int r = 0; r < s.size(); r++) {
            unsigned char c = s[r];

            if (hash[c] > 0)
                cnt++;

            hash[c]--;

            while (cnt == t.size()) {
                if (r - l + 1 < minlen) {
                    minlen = r - l + 1;
                    sindex = l;
                }

                unsigned char left = s[l];

                hash[left]++;

                if (hash[left] > 0)
                    cnt--;

                l++;
            }
        }

        return sindex == -1 ? "" : s.substr(sindex, minlen);
    }
};

