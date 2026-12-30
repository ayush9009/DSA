class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // set<string>s;
        // for(auto it:arr) s.insert(it);
        // int cnt=0;
        // string str;
        // for(auto it:s){
        //     cnt++;
        //     if(cnt==k)
        //     {
        //         str=it;
        //         break;
        //     }
        // }
        // return str;
        unordered_map<string,int>mp;
    
        for(auto &s:arr){
            mp[s]++;
        }
        for(auto &s:arr){
            if(mp[s]==1)
                k--;
            if(k==0)
                return s;
        }
        return "";
    }
};