class Solution {
public:
    bool rotateString(string s, string goal) {

        if(s == goal)
            return true;
            
        int m = s.length();

        for(int i = 1; i < m; i++){

            rotate(s.begin(), s.begin()+1, s.end());

            if(s == goal){
                return true;
            }
        }

        return false;
    }
};