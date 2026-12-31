class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {

        // brute force
        // long long sum=0;
        // int mod=(1e9+7);

        // for(int i=0; i<arr.size(); i++){
        //     int mini=1e9;
        //     for(int j=i; j<arr.size(); j++){
        //         mini=min(mini,arr[j]);
        //         sum = (sum+mini)%mod;
        //     }
        // }
        // return sum;

        // optimal solution 
        // use nse and psee(last e - equal) to solve this
        // if we dont find nse last index be "N" and we dont find psee last index be "-1"

        long long mod= 1e9 +7;
        int n=arr.size();

        vector<int> nse(n);
        vector<int> psee(n);

        // next smaller element

        stack<int> st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            nse[i]=st.empty() ? n : st.top();
            st.push(i);
        }

        // clear the stack for psee
        while(!st.empty()){
            st.pop();
        }
        // previous smaller equal element 

        for(int i=0; i<n; i++){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            psee[i]=st.empty() ? -1 : st.top();

            st.push(i);
        }

        // contribution of each 
        long long sum=0;

        for(int i=0; i<n; i++ ){
            long long left = i - psee[i];
            long long right = nse[i] - i;

            sum=(sum+(left*right*1ll*arr[i])%mod)%mod;
        }
        return sum;
    }
};
