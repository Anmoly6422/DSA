class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> ans;
       for (int ch : bulbs) {
    if (ans.find(ch) != ans.end()) {
        ans.erase(ch);
    }
    else {
        ans.insert(ch);
    }
    }
     vector<int> result(ans.begin(),ans.end());
    return result;    
        

        
    }
};