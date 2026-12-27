class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mp;
        vector<int> out;
        for(int ch:bulbs){
            if(mp[ch]==true){
                mp[ch]=false;
            }
            else{
                mp[ch]=true;
            }
        }
        for(auto x:mp){
            if(x.second==true){
                out.push_back(x.first);
            }
        }
        sort(out.begin(),out.end());
        return out;
    }
};