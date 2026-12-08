class Solution {
public:
    string frequencySort(string s) {
        // step 1 : count frequency
        unordered_map<char, int> mp;
        for(int i = 0; i < s.size(); i++){
            mp[s[i]]++;
        }
        // step 2 : Store character in vector
        vector<pair<char, int>> v;
        for(auto it : mp){
            v.push_back({
                it.first, it.second});
        }
        // step 3 : sorting according to frequency
        sort(v.begin(), v.end(), [](auto a, auto b){
            return a.second > b.second;
        });
        // step 4 : Build Answer
        string ans = "";
        
        for(auto it : v){
            ans += string(it.second, it.first);
        }

        return ans;
    }
};