class Solution {
public:
   
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        int distnct=0;
        for(auto it:s){
            if(mp.find(it)==mp.end())distnct++;
            mp[it]++;
        }
      
        priority_queue<pair<int,char>,vector<pair<int,char>>,greater<pair<char,int>>>pq;
        for(auto it:mp){
            pq.push({it.second,it.first});
        }
        int cnt=0;
        while(distnct>k && !pq.empty()){
            auto t=pq.top();pq.pop();
            cnt+=t.first;
            distnct--;
        }
        return cnt;
        
    }
};







 // bool static cmp(pair<char,int>&a,pair<char,int>&b){
    //     return a.second < b.second;
    // }
  // vector<pair<char,int>>res;
        // for(auto it:mp){
        //     res.push_back(it);
        // }
        // sort(res.begin(),res.end(),cmp);
        // int cnt=0;
        // while(distnct>k){
        //     for(auto& it:res){
        //         cnt+=it.second;
        //         it.second=0;
        //         distnct--;
        //         if(distnct<=k)break;
        //     }
        // }
        // return cnt;