#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        vector<char> ans;
        int count = 1;
        int i = 0;
        int j = 1;

        while (i < (int)chars.size()) {

            if (j < (int)chars.size() && chars[i] == chars[j]) {
                count++;
                i++;
                j++;
            } else {

                ans.push_back(chars[i]);
                if (count > 1) {
                    string cntStr = to_string(count);
                    for (char c : cntStr) {
                        ans.push_back(c);
                    }
                }

                count = 1;
                i++;
                j++;
            }
        }

        chars = ans;
        return ans.size();
    }
};