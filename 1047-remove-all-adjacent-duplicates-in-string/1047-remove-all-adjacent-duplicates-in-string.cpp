class Solution {
public:
    string removeDuplicates(string s) {
        int i = 0;
        int j = 1 ;
        while( j<(int)s.length()){
            if(s[i] != s[j]){
                i++;
                j++;
            }
            else{
                s.erase(i,2);
                i = 0;
                j = 1;
            }
        }
        return s;
    }
};