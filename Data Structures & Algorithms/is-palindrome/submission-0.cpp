class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        t.reserve(s.size());
        for(char &ch:s){
            if(isalnum(ch)){
                t.push_back(tolower(ch));
            }
        }
        int i=0;
        int j = t.length()-1;
        while(i<j){
            if(t[i]!=t[j]){
                return false;

            }
            i++;
            j--;
        }
        return true;
    }
};
