class Solution {
public:
    bool isHappy(int n) {
        int s,f;
        s=f=n;
        while(true){
            s = nums(s);
            f= nums(nums(f));
            if(s==1 or f == 1){
                return true;
            }
            if(s==f){
                return false;
            }
        }
        return false;
    }

    int nums(int n){
        int rem=0;
        int res = 0;
        while(n>0){
            rem = n%10;
            res = res + pow(rem,2);
            n = n/10;
        }
        return res;
    }
};