class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t;

        for(int i=0;i<words.size();i++){
            if(t.size() >= s.size()) break;
            t+=words[i];

            if(t==s) return true;
        }

        return false;
    }
};