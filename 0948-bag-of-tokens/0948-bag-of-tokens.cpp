class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());
        int left = 0, right = tokens.size()-1;
        int score = 0;
        int ans = score;

        while(left<=right){
            if(power>=tokens[left]){
                power-= tokens[left];
                score++;
                ans = max(ans, score);
                left++;
            }
            else if(score>0){
                score--;
                ans = max(ans, score);
                power+=tokens[right--];
            }
            else{
                return ans;
            }
        }

        return ans;
    }
};