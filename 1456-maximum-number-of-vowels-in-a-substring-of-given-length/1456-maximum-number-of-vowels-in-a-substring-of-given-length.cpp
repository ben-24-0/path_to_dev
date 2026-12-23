class Solution {
public:

        int isVowel(char ch)
    {
        // Make the list of vowels
        string str = "aeiouAEIOU";
        return (str.find(ch) != string::npos);
    }
    

    int maxVowels(string s, int k) {
        int v =0,maxV=0,l=0;
            for(int r=0;r<s.length();r++){

                if(isVowel(char(s[r])))v++;

                if(r-l+1 > k){
                    if(isVowel(s[l]))v--;
                    l++;
                }

                maxV = max(maxV,v);
            }
            return maxV;
    }
};