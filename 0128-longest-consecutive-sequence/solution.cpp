class Solution {

    // using linearsearch to find the next continous value for each element of the array
    // brute force 
// private:
//     bool linearsearch(vector<int>& nums, int target){
//         for(int  i=0; i<nums.size(); i++){
//             if(nums[i]== target){
//                 return true;
//             }
//         }
//         return false;
//     }

// public:
//     int longestConsecutive(vector<int>& nums){
//         int n=nums.size();
//         int longestlength=0;

//         for(int i=0; i<n; i++){
//             int currlength=1;
//             int nextvalue= nums[i]+1;

//             while(linearsearch(nums, nextvalue)){
//                 currlength++;
//                 nextvalue++;
//             }
//             longestlength=max( longestlength , currlength);
//         }
//         return longestlength;
//     }
// };




public:
    int longestConsecutive(vector<int>& nums) {

        // m2 better approach 


        // if(nums.empty()) return 0;
        
        // sort(nums.begin(),nums.end());  // n logn


        // int longest=1;
        // int count=0;
        // int n=nums.size();
        // int lastSmaller=-1e9;

        // for( int i=0; i<n; i++){
        //     if( nums[i]-1==lastSmaller){
        //         count++;
        //         lastSmaller=nums[i];
        //     }

        //     else if(nums[i]!=lastSmaller){
        //         count=1;
        //         lastSmaller=nums[i];
        //     }
        //     longest=max(longest,count);
        // }
        // return longest;

    // m3 using map

    
    int n=nums.size();
    if(n==0) return 0;
    int longest = 1;

    unordered_set<int> st;

    for(int i=0; i<n; i++){
        st.insert(nums[i]);
    }

    for(auto it : st){
        if(st.find(it-1) == st.end()){
            int count =1;
            int x=it;    // x is the first element
            while(st.find(x+1) != st.end()) {
                x=x+1;
                count = count +1;
            }
            longest= max(longest, count);
        }
    }
    return longest;

    }
};
