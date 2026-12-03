class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for(char ch: s){
            if((ch>='a' && ch<='z')|| (ch>='A' && ch<='Z') || (ch>='0'&&ch<='9')){
                str+=tolower(ch);
            }
        }
        int st = 0;
        int end = str.length()-1;
        while(st<=end){
            if(str[st]==str[end]){
                st++; end--;
            }else{
                return false;
            }
        }

        return true;
    }
};