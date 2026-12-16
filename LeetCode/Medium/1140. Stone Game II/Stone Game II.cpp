class Solution {
public:
    int stoneGameII(vector<int>& piles) {
        int sz = piles.size();
        vector<int> suffixSum(sz + 1);
        // dp[i ~ sz(돌상태)][M] = 해당 차례의 최선의 수
        vector<vector<int>> dp(sz + 1, vector<int>(129)); // M의 최대값 64의 *2

        suffixSum[sz - 1] = piles[sz - 1];
        for(int i=sz-2; i>-1; i--) suffixSum[i] = suffixSum[i + 1] + piles[i];

        for(int m=0; m<=128; m++) dp[sz][m] = 0;
        for(int i=sz - 1; i>-1; i--){
            for(int m=1; m<=64; m++){
                for(int x=1; x<=(m << 1); x++){
                    // i + x < sz
                    if(i + x < sz) dp[i][m] = max(dp[i][m], suffixSum[i] - dp[i + x][max(m, x)]); // 현재 플레이어가 가져갈 수 있는 최대 점수 = 현재 위치 총점수 - 상대가 현재까지 가질 수 있는 최대 점수
                    // i + x >= sz
                    else dp[i][m] = max(dp[i][m], suffixSum[i] - dp[sz][max(m, x)]);
                }
            }
        }

        return dp[0][1];
    }
};