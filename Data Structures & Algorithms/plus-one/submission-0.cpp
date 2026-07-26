class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        if(digits.empty()){
            return {1};
        }
        if(digits[n-1]<9){
            digits[n-1]+=1;
            return digits;
        }
        else{
            digits.pop_back();
            vector<int> ans = plusOne(digits);
            ans.push_back(0);
            return ans;
        }
    }
};
