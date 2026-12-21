class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int  res=0;
        int i,left,right,sum;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int maxDiff = 9999999;
        for(i=0;i<n-2;i++){
            if(i>0 && nums[i]==nums[i-1]){continue;}
            left = i+1;
            right = n-1;
            
            
            
            while(left<right){
                    

                sum = nums[left]+nums[right]+nums[i];
                int diff = abs(sum-target);
                if(diff < maxDiff){
                    maxDiff = diff;
                    res = sum ;
                }
                if(diff==0){
                    left++;
                    right--;
                    while(left<n && nums[left] == nums[left-1]) {left++;}
                    while(right>=0 && nums[right] == nums[right+1]) {right--;}

                }
                else if (sum < target){
                    left++;
                }
                else{
                    right--;
                }
                

            } 
        }
        return res;
    }
};