class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        vector<int> v(3,0);
        for(auto it:nums){
            v[it]++;
        }
    for(int i=0;i<v[0];i++){
        nums[i]=0;
    }
     for(int i=v[0];i<v[0]+v[1];i++){
        nums[i]=1;
    }
     for(int i=v[0]+v[1];i<n;i++){
        nums[i]=2;
    }
    }
};