class Solution {
public:
    bool isPalindrome(string s) {
        vector<char>arr;
        for(int i=0;i<s.length();i++){
            if (isalnum(static_cast<unsigned char>(s[i]))) {
                arr.push_back(tolower(static_cast<unsigned char>(s[i])));
            }
        }
        int j = arr.size()-1;
        int i=0;
        while(i<j){
            if(arr[i]!=arr[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};