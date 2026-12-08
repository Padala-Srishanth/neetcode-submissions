class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for(string i : strs) {
            string str = i;
            sort(str.begin(), str.end());
            mp[str].push_back(i);
        }
        vector<vector<string>> re;
        for(auto &i : mp) {
            re.push_back(i.second);
        }
        return re;
    }
};
