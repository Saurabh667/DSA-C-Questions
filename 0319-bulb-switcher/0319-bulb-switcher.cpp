// THIS IS MY APPROACH FOR SOLVING THIS 
// class Solution {
// public:
//     int bulbSwitch(int n) {
//         unordered_map <int,bool> mp;
//         for(int i=1;i<=n;i++){
//             mp[i]=false;
//         }
//         for(int i=1;i<=n;i++){
//             int d=i;
//             while(d<=n){
//                 mp[d]=!mp[d];
//                 d+=i;
//             }
//         }
//         int count=0;
//         for(auto it:mp){
//             if (it.second == true) {
//                 count++;
//             }
//         }
//         return count;
//     }
// };


class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};