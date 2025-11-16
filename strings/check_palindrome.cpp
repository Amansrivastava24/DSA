class Solution {
public:
    bool ispalindromee(string s, int n, int i){
    int  j = s.size() - 1;
    while (i < j) {
    while (i < j && !isalnum(s[i])) i++;
    while (i < j && !isalnum(s[j])) j--;
    if (tolower(s[i]) != tolower(s[j])) return false;
        i++;
        j--;
    }
    return true;
     }

    bool isPalindrome(string s) {
       return ispalindromee(s,s.size()-1, 0);
    }
};