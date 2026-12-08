class Solution {
public:
    bool wordPattern(string pattern, string s) {
        map<char,string>my;
        map<string,char>mp;
        stringstream ss(s);
        string word;
        int i=0;
        while(ss>>word){
            if(i>=pattern.size()){
                return false;
            }
            char ch=pattern[i];
            if(my.count(ch) && my[ch]!=word){
                return false;
            }
            if(mp.count(word) && mp[word]!=ch){
                return false;
            }
            my[ch]=word;
            mp[word]=ch;
            i++;

        }
        if(i!=pattern.size()){
            return false;
        }
        
        else return true;
    }
};