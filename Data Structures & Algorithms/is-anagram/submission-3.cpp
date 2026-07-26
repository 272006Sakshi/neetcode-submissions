class Solution {
public:
    bool isAnagram(string s, string t) {
        // int l1 = s.length();
        // int l2 = t.length();

        // if(l1!=l2) return false;

        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());
        
        // for(int i=0;i<l1;i++){
        //     if(s[i]!=t[i]){
        //         return false;
        //     }
        // }
        // return true;

        vector<char> freq(26, 0);
        for(char &ch:s){
            freq[ch-'a']++;
        }
        for(char &ch: t){
            freq[ch-'a']--;
        }
        for(int i=0;i<26;i++){
            if(freq[i]!=0){
                return false;
            }
        }
        return true;
    }
};
