class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if(i%2==1){
                int f=s[i]-'0';
                s[i]=char(s[i-1]+f);
            } 
        }
        return s;
    }
};