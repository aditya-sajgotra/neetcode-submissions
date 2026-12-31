class Solution {
public:
    bool isAnagram(string s, string t) {
        map<int,int> freqS = {};
        map<int,int> freqT = {};
        for (int i =0 ; i< s.size();i++){
            if(freqS.contains(s[i])){
                freqS[s[i]] += 1;
            }
            else{
                freqS.insert({s[i],1});
            }
        }
        for (int i =0 ; i< t.size();i++){
            if(freqT.contains(t[i])){
                freqT[t[i]] += 1;
            }
            else{
                freqT.insert({t[i],1});
            }
        }
        return freqS == freqT;
        // sort(s.begin(),s.end());
        // sort(t.begin(),t.end());
        // if(t == s){
        //     return true;
        // }
        // return false;
    }
};
