class Solution {
public:
    int reverse(int x) {
        bool neg = x < 0;

        string s = to_string((long long)abs((long long)x));
        int i = 0, j = s.length()-1;
        while(i<j){
            swap(s[i], s[j]);
            i++;
            j--;
        }

        long long ans = stoll(s);   // use long long

        if (neg) ans = -ans;

        if (ans > INT_MAX || ans < INT_MIN)
            return 0;

        return (int)ans;
    }
};
