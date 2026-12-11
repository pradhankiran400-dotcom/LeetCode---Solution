class Solution {
public:
    bool isPalindrome(string s) {
        int st = 0;
        int ed = s.size() - 1;

        while (st < ed) {
            if (!isalnum(s[st])) { st++; continue; } // symbol/space skip
            if (!isalnum(s[ed])) { ed--; continue; } // symbol/space skip

            if (tolower(s[st]) != tolower(s[ed])) {  // case ignore
                return false;
            }
            st++;
            ed--;
        }
        return true;
    }
};