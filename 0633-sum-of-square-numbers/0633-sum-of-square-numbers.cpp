class Solution {
public:
bool perfect(int n){
    int x=sqrt(n);
    if(x*x==n) return true;
    else return false;
}
    bool judgeSquareSum(int c) {
        int i=0; 
        int j=c;
        while(i<=j){
            if(perfect(i) && perfect(j)){
                return true;
            }
            else if(!perfect(j) ){
                j=(int)sqrt(j)*(int)sqrt(j);
                i=c-j;
            }
            else{
                i=(int)(sqrt(i)+1)*(int)(sqrt(i)+1);
                j=c-i;
            }
        }
        return false;
     
    }
};