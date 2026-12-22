class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>freq;
        for(char ch : s){
            freq[ch]++;
        }
        vector<int>freq2;
        for(auto a : freq){
            freq2.push_back(a.second);
        }
        sort(freq2.begin(),freq2.end());
        int del = 0;
        int remove = freq2.size()-k;
        for(int i=0;i<remove;i++){
            del += freq2[i];
        }
        return del;
    }
};