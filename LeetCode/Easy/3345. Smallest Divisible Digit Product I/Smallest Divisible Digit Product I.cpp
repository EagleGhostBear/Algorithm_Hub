class Solution {
public:
    int smallestNumber(int n, int t) {
        int ans = n;
        for(int i=n;;i++){
            int r = 1, now = i;
            while(now){r *= now%10; now/=10;}
            if(r % t == 0) {ans = i; break;}
        }
        return ans;
    }
};