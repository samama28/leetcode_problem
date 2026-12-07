class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int count =0;
        for(int i=0; i<nums.size();i++){
            if(nums[i]<k){
                count++;

            }
        }
        if(count==0){
            return 0;
        }
        else{
            return count;
        }
    }
};