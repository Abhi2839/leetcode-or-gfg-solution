class Solution {
public:
    int firstMatchingIndex(string s) {
        int len=s.length();
        for (int i=0;len/2>=i;i++){
                if (s[i]==s[len-i-1])
                return i;
        }
        return -1;
    }
};