class Solution {
public:
    // Previous Smaller or Equal
    vector<int> findPSEE(vector<int>& nums) {
        int n = nums.size();
        vector<int> psee(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            psee[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return psee;
    }

    // Previous greater or Equal
    vector<int> findPGEE(vector<int>& nums) {
        int n = nums.size();
        vector<int> pgee(n);
        stack<int> st;

        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            pgee[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return pgee;
    }

        
        // Next Strictly Smaller
        vector<int> findNSE(vector<int>& nums) {
        int n = nums.size();
        vector<int> nse(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return nse;
    }

    // Next Strictly Greater
    vector<int> findNGE(vector<int>& nums) {
        int n = nums.size();
        vector<int> nge(n);
        stack<int> st;

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return nge;
    }

    long long subArrayRanges(vector<int>& nums) {

        //brute force
        // long long sum=0;
        // long long ans=0;
        // for(int i=0; i<nums.size(); i++){
        //     int mini=1e9;
        //     int maxx=-1e9;
        //     for(int j=i; j<nums.size(); j++){
        //         mini=min(mini,nums[j]); // using all combination of subarray concept
        //         maxx=max(maxx,nums[j]);
        //         ans=ans+(maxx-mini);
        //     }
        // }
        // return ans;


         int n = nums.size();

        vector<int> psee = findPSEE(nums);
        vector<int> nse = findNSE(nums);

        vector<int> pgee = findPGEE(nums);
        vector<int> nge = findNGE(nums);

        long long minSum = 0;
        long long maxSum = 0;

        for(int i = 0; i < n; i++) {

            // Contribution as MINIMUM
            long long leftMin = i - psee[i];
            long long rightMin = nse[i] - i;

            minSum += leftMin * rightMin * 1LL * nums[i];


            // Contribution as MAXIMUM
            long long leftMax = i - pgee[i];
            long long rightMax = nge[i] - i;

            maxSum += leftMax * rightMax * 1LL * nums[i];
        }

        return maxSum - minSum;

    }
};
