class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {

        //brute force

        // vector<int> ans(nums.size(),-1);
        // for(int i=0; i<nums.size(); i++){
        //     for(int j=i+1; j < i + nums.size(); j++ ){ // we terverse extra the i size
        //     int ind = j % nums.size();
        //     if(nums[ind]>nums[i]){
        //        ans[i]=nums[ind];
        //        break;
        //     }
        //     }
        // }
        // return ans;


        //optimal soltion using monotoic stack

        vector<int> ans(nums.size()); 
        stack<int> st;

        for( int i=2*nums.size()-1; i>=0; i--){
            while(!st.empty() && st.top()<=nums[i%nums.size()]){
                st.pop();
            }
            if(i<nums.size()){     // this is bez only need of n size
                ans[i]=st.empty() ? -1 : st.top();
            }

            st.push(nums[i%nums.size()]);
        }
        return ans;
    }
};
