class Solution {
public:
    string decryptMessage(string s) {
        string ans="";
        int i=0;
       //FIND#
        while(i<s.size()){
            int start=i;
            int key=0;

        //Read key after #
        while(i<s.size() && s[i]!='#'){
        i++;
        }
        i++;
        while(i<s.size() && isdigit(s[i])){
            key=key*10 + (s[i]-'0');
            i++;
        }
        key%=26;
        //Decrypt letters
        for(int j=start;j<i;j++){
            if(s[j]>='a' && s[j]<='z'){
                ans+='a'+(s[j]-'a'-key+26)%26;
            }
        }
            // 4.Preserve space
            if(i<s.size() && s[i]==' '){
                ans+=' ';
                i++;
            }
        }
        return ans;

        }
    
};