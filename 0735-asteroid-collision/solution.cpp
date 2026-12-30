class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        //brute force 

        // int i = 0;

        // while(i + 1 < asteroids.size()) {

        //     // Collision condition
        //     if(asteroids[i] > 0 && asteroids[i + 1] < 0) {

        //         // Left asteroid is bigger
        //         if(asteroids[i] > abs(asteroids[i + 1])) {

        //             asteroids.erase(asteroids.begin() + i + 1);

        //             // keep i same
        //         }

        //         // Right asteroid is bigger
        //         else if(asteroids[i] < abs(asteroids[i + 1])) {

        //             asteroids.erase(asteroids.begin() + i);

        //             // Go one step back
        //             if(i > 0) {
        //                 i--;
        //             }
        //         }

        //         // Both are equal
        //         else {

        //             asteroids.erase(
        //                 asteroids.begin() + i,
        //                 asteroids.begin() + i + 2
        //             );

        //             // Go one step back
        //             if(i > 0) {
        //                 i--;
        //             }
        //         }
        //     }

        //     // No collision
        //     else {
        //         i++;
        //     }
        // }

        // return asteroids;


        list <int> st; // we are using list as stack
        for(int i=0; i<asteroids.size(); i++){
            if(asteroids[i]>0){
                st.push_back(asteroids[i]);
            }
            else{
                while(!st.empty()&& st.back()>0 && st.back()<abs(asteroids[i])){
                    st.pop_back();
                }
                if(!st.empty() && st.back()== abs(asteroids[i])){
                    st.pop_back();
                }
                else if( st.empty() || st.back()<0){
                    st.push_back(asteroids[i]);
                }
            }
        }
        return vector<int>(st.begin(),st.end());
    }
};
