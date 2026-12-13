class Solution {
public:
    string frequencySort(string s) {
        int freq[128] = {0};
        for (char ch : s) {
            freq[ch]++;
        }

        string ans = "";

        while (true) {
            int maxfreq = 0;
            int maxIndex = -1;

            for (int i = 0; i < 128; i++) {
                if (freq[i] > maxfreq) {
                    maxfreq = freq[i];
                    maxIndex = i;
                }
            }

            if (maxfreq == 0) break;

            ans.append(maxfreq, (char)maxIndex);

            freq[maxIndex] = 0;
        }

        return ans;
    }
};