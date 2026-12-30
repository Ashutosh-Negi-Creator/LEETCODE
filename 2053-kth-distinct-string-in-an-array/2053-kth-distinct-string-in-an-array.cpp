class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto i : arr){
            mp[i]++;
        }
        int dis = 0;
        for(auto &i : mp){
            if(i.second == 1) dis++;
        }
        if(dis < k) return "";
        int c = 0;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]] == 1) c++;
            if(c == k) return arr[i];
        }
        return "";
    }
};