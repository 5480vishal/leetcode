class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
       int s=nums.size();
       vector<int> v;
       int p=0,n=0;
       for(int i=0;i<s;i++){
        if(i%2==0){
            while(p<s){
                if(nums[p]>0){
                    v.push_back(nums[p]);
                    p++;
                    break;
                }
                else p++;      
            }
        }
        else {
            while(n<s){
                if(nums[n]<0){
                    v.push_back(nums[n]);
                    n++;
                    break;
                }
                else n++;
            }
        
        }
       }
        nums=v;
        return nums;
    }
};