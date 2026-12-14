class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        int i = 0;
        int j = 0;
        while(i < n && j < n){
            if(s[j] == ' '){
                int k = j-1;
                while(i < k){
                    swap(s[i], s[k]);
                    i++;
                    k--;
                }
                i = j+1;
            }
            j++;
        }
        int k = n - 1;
        while(i < k){
            swap(s[i], s[k]);
            i++;
            k--;
        }
        return s;
    }
};