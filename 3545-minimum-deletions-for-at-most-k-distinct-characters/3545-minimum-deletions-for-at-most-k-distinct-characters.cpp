class Solution {
public:
    int minDeletion(string s, int k) {
      vector<int>map(26);

      for(char c:s)
      {
        map[c-'a']++;
      }

      sort(map.begin(),map.end());
      reverse(map.begin(),map.end());
      return accumulate(map.begin()+k,map.end(),0);

    }
};