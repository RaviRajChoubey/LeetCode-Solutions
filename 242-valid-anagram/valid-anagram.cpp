class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> x;
        map<char,int> y;
        bool a=true;
        for(char ch:s) {
            x[ch]++;
        }
        for(char ch:t) {
            y[ch]++;
        }
        // if(s.size()==t.size()) {
        //     for(char ch:s) {
        //         if(x[ch]!=y[ch]) {
        //             a=false;
        //         }
        //     }
        // }
        // else a=false;

        if(s.size()!=t.size()) {
            a=false;
        }
        else {
            if(x!=y) {
                a=false;
            }
        }

        return a;
    }
};