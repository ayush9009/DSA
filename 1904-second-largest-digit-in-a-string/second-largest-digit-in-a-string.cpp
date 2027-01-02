class Solution {
public:
    int secondHighest(string s) {
        vector<int>result;
        for(auto it:s){
            if(it>='0' && it<='9')
                result.push_back(it-'0');
        }
        if(result.size()==0)return -1;
        sort(result.begin(),result.end());
        int mx=result[result.size()-1];
        for(int i=result.size()-1;i>=0;i--){
            if(mx>result[i]){
            mx=result[i];
            break;
            }
        }
        if(mx==result[result.size()-1] )
        return -1;
        else
        return mx;
    }
};