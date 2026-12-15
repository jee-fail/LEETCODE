class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int maxxscore=0;
        int left_sum=0;
        for(int i=0; i<k; i++){
            left_sum += cardPoints[i];
        }
        maxxscore= left_sum;
        int right_idx=cardPoints.size()-1;
        int right_sum=0;
        for(int i=k-1; i>=0; i--){
            left_sum= left_sum - cardPoints[i];
            right_sum = right_sum + cardPoints[right_idx];
            right_idx--;

            maxxscore=max(maxxscore, left_sum + right_sum);
        }
        return maxxscore;
    }
};
