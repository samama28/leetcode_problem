class Solution {
public:
    bool isIsomorphic(string s, string t) {
        map<char,char>my;
        map<char,char>me;
        int i=0;
        int j=0;
        while(i<s.size() && j<t.size()){
            char ch=s[i];
            char sh=t[j];
            if(my.count(ch) && my[ch]!=sh){
                return false;
            }
            if(me.count(sh) && me[sh]!=ch){
                return false;
            }
            
            my[ch]=sh;
            me[sh]=ch;
            i++;
            j++;
        }
        if(i>s.size()){
            return false;
        }
        return true;

       
    }
    
        
};