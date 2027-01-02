class Solution {
    bool isNor(char c){
        if(c>='a' && c<='z')return true;
        return false;
    }
public:
    string reverseByType(string s) {
        string nor="";
        string spec="";
        for(char c:s){
            if(isNor(c)){
                nor+=c;
            }
            else{
                spec+=c;
            }
        }
        for(int i=0;i<s.size();i++){
            if(isNor(s[i])){
                s[i]=nor.back();
                nor.pop_back();
            }
            else{
                s[i]=spec.back();
                spec.pop_back();
            }
        }
        return s;
    }
};