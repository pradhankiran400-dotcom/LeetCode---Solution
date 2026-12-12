class Solution {
public:
    string reverseWords(string s) {
        vector<string> answer;
        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ' ') {
                ans += s[i];
            } else if (!ans.empty()) { 
                answer.push_back(ans);
                ans = "";
            }
        }
        if (!ans.empty()) {
            answer.push_back(ans);
        }

        reverse(answer.begin(), answer.end());

        string result = "";
        for (int i = 0; i < answer.size(); i++) {
            result += answer[i];
            if (i != answer.size() - 1) { 
                result += " ";
            }
        }
        return result;
    }
};