class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    //     sort(bulbs.begin(), bulbs.end());
    //     vector<int> hash(101,0);
    //     for(int i=0; i<bulbs.size(); i++){
    //         hash[bulbs[i]]++;
    //     }
    //     vector<int> ans;
    //     for(int i=0; i<bulbs.size(); i++){
    //         if(hash[bulbs[i]] % 2 !=0){
    //             ans.push_back(bulbs[i]);
    //             hash[bulbs[i]]=0;
    //         }
    //     }
    //  return ans;
        vector<bool> hash(101, false); // Initializes 101 elements to false

        for (int i = 0,n = bulbs.size(); i < n; i++) {
            int b = bulbs[i];
            hash[b] = !hash[b];
        }

        vector<int> ans;
        for (int i = 1; i < 101; i++) {
            if (hash[i]) {
                ans.push_back(i);
            }
        }
        return ans;

    }
};
