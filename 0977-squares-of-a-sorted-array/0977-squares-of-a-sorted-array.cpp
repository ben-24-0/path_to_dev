class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int i ,j;
        
        int n= nums.size();
        
        int flag=0;
        for (i = n-1;i>=0;i--){
            if (nums[i]<0){
                 
                flag=1;
                break;
            }
            
            
        }

        if(flag){

            j=i+1;


    
        int c =0;
        vector<int> res;
        
        while(i>-1 && j < n ){
            
            if(pow(nums[i],2) < pow(nums[j],2)){
                res.push_back(pow(nums[i],2)); 
                i--;
            }
            else if(pow(nums[i],2)>=pow(nums[j],2)){
                res.push_back(  pow(nums[j],2));
                j++;
            }
            
        }

        
        while(i>-1 ){
            res.push_back(pow(nums[i--],2));

        }
        while(j<n){
            res.push_back(pow(nums[j++],2));
        }
        return res;
    }
            else{
            for(i=0;i<n;i++){
                nums[i] = pow(nums[i],2);
            }
            return nums;
        }
        }

};