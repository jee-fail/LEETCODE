class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        // brute force  ...complexity o(n^2)
        // vector<int> ans(nums1.size(),-1);
        // for(int i=0 ; i<nums1.size(); i++){
        //     for(int j=0; j<nums2.size(); j++){
        //         if(nums1[i]==nums2[j]){
        //             for(int k=j+1; k<nums2.size(); k++){
        //                 if(nums1[i] <nums2[k]){
        //                     ans[i]=nums2[k];
        //                     break;
        //                 }
        //             }
        //             break;
        //         }
        //     }
        // }
        // return ans;

        vector<int> ans;
        stack<int> st;
        unordered_map<int,int> mp;
        int m=nums1.size();
        int n=nums2.size();

        for(int i=n-1; i>=0; i--){
            while(!st.empty() && st.top()<=nums2[i]){
                st.pop();
            }
            if(st.empty()){
                mp[nums2[i]]=-1;
            }
            else {
                 mp[nums2[i]]=st.top();
            }
            st.push(nums2[i]);
        }

        for(int i=0 ; i<m; i++){
            ans.push_back(mp[nums1[i]]);
        }
        return ans;
    }
};
