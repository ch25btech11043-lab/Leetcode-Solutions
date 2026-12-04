class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int, int> mp;

        for (int x : hand)
            mp[x]++;

        while (!mp.empty()) {
            int first = mp.begin()->first;

            for (int i = 0; i < groupSize; i++) {
                if (mp[first + i] == 0)
                    return false;

                mp[first + i]--;

                if (mp[first + i] == 0) {
                    mp.erase(first + i);
                }
            }
        }

        return true;
    }
};