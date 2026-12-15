class Solution {

private:
    string expand(int l, int r, string s){
        while(l >= 0 && r < s.length() && s[l] == s[r]){
            l--;
            r++;
        }

        return s.substr(l+1,r-l-1);
    }

public:
    string longestPalindrome(string s) {
        string res = "";

        for(int i = 0; i < s.length(); i++){
            string odd = expand(i,i,s);
            if(odd.length() > res.length()){
                res = odd;
            }

            string even = expand(i,i+1,s);
            if(even.length() > res.length()){
                res = even;
            }
        }

        return res;
    }
};
