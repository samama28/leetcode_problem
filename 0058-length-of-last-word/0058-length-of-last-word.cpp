class Solution {
public:
    int lengthOfLastWord(string s) {
       vector<int>v;
       stringstream ss(s);
       string word;
       while(ss>>word){
        v.push_back(word.length());
       }
       return v[v.size()-1];
        
    }
};