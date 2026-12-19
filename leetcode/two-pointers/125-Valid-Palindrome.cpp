class Solution {
    private:
        bool isValid(char ch){
            if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z') || (ch>='0' && ch<='9'))
            return 1;
            else 
            return 0;
        }

        char toLower(char ch){
          if((ch>='a'&& ch<='z') || (ch>='0'&& ch<='9')){
            return ch;
          }else{
            char temp= ch-'A'+'a';
            return temp;
          }
        }

        bool checkPalindrome(string a){
            int st=0;
            int e=a.length()-1;

            while(st<=e){
                if( a[st]!= a[e]){
                    return 0;
                }else{
                    st++;
                    e--;
                }
            }

            return 1;
        }
public:
    bool isPalindrome(string s) {
        string temp="";

        for(int i=0; i<s.length();i++){
            if(isValid(s[i])){
            temp.push_back(s[i]);
            }
        }

        for( int i=0; i<temp.length() ;i++ ){
            temp[i]=toLower(temp[i]);
           }

           return checkPalindrome(temp);
    }
    
};