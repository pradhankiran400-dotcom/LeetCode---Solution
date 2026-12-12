class Solution {
public:
    string removeOccurrences(string s, string part) {
        int len = part.size();
        int i = 0;
        while (i + len <= s.size()) {
            if (s.substr(i, len) == part) {
                s.erase(i, len);         
                i = max(0, i - len);     
            } else {
                i++;                     
            }
        }
        return s;
    }
};