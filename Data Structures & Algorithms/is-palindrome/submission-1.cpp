class Solution {
public:
    bool isPalindrome(string s) {
        // string t;
        // t.reserve(s.size());
        // for(char &ch:s){
        //     if(isalnum(ch)){
        //         t.push_back(tolower(ch));
        //     }
        // }
        // int i=0;
        // int j = t.length()-1;
        // while(i<j){
        //     if(t[i]!=t[j]){
        //         return false;

        //     }
        //     i++;
        //     j--;
        // }
        // return true;
        int i = 0, j = s.length()-1;
        while(i<j){
            while(i<j && !isalnum(s[i]))i++;
            while(i<j && !isalnum(s[j]))j--;

            if(tolower(s[i])!=tolower(s[j])){
                return false;
            }
            i++;
            j--;

        }
        return true;

     
    }
};
