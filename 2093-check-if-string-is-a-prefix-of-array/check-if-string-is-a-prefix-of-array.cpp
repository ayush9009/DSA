class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string m="";
        for(auto it:words){
            m+=it;
            if(s==m)return true;
            if(m.size()>s.size())return false;
        }
        return false;
    }
};