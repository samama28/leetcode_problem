class Solution {
public:
    int countCharacters(vector<string>& words, string chars){ 
        vector<int>v1(26,0);
        int target=0;
        for(int i=0;i<chars.size();i++ ){
            v1[((chars[i])-'a')]++;
        }
         
       for(int i=0; i<words.size();i++){
        string m=words[i];
        vector<int>v2(26,0);
       
        for(int j=0; j<m.size();j++){
            v2[m[j]-'a']++;
        }
         bool possible=true;
       for(int k=0; k<26;k++){
        if(v2[k]>v1[k]){
            possible=false;
            break;
        }
       }
       if(possible){
        target=target+m.size();
       }

       }
      
      
        return target;
    }
};