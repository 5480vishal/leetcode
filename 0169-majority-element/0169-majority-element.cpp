class Solution {
public:
    int majorityElement(vector<int>& nums) {
       int n=nums.size();
       int cnt=0,elt;
       for(int i=0;i<n;i++){
        if(cnt==0){
            elt=nums[i];
            cnt++;
        }
        else if(nums[i]==elt)cnt++;
        else cnt--;
       }
       return elt;
    }
};