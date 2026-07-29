class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        set<char> st;
        int i=0, j=0;
        int maxlen = 0;
        for(int j=0;j<n;j++){
            while(st.count(s[j])){
                st.erase(s[i]);
                i++;
            }
            st.insert(s[j]);
            maxlen = max(maxlen, j-i+1);
        }
        return maxlen;
    }
};
