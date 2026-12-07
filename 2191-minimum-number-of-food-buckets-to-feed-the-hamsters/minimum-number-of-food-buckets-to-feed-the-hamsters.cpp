class Solution {
public:
   
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        int n=hamsters.size();
        for (int i = 0; i < hamsters.size(); i++) {
            
            if (hamsters[i] == 'H') {
                if (i > 0 && hamsters[i - 1] == '#')
                continue;
                else if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = '#';
                    cnt++;
                } 
                else if (i>0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = '#';
                    cnt++;
                }else{
                    //is case mai kuch ni kar skte
                    return -1;
                }
            }
        }
        return cnt;
    }
};