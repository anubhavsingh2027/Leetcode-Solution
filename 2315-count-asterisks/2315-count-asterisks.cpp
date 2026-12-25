class Solution {
public:
    int countAsterisks(string s) {
        int st=true;
        int count=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='|'){
               st= st?false:true;
            }
            if(st && s[i]=='*'){
                count++;
            }
        }
        return count;
    }
};