class Solution {
public:
    void moveZeroes(vector<int>& nums) {
       int n=nums.size();
       int f=0,s=1;
       while(s<n){
        if(nums[s]==0 && nums[f]==0)s++;
        else if (nums[f]==0){
            int temp=nums[f];
            nums[f]=nums[s];
            nums[s]=temp;
            f++;
            s++;
        }
        else {
            f++;
            s++;
        }
       }
       
        
    }
};