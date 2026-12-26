class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

       vector<int>b;

       map<int,int>m;

       for(auto x:bulbs)
       {
          m[x]++;

       }

       for(auto x: m)
       {
         if(x.second%2!=0)
         {
            b.push_back(x.first);
            
         }

       }
       sort(b.begin(),b.end());
return b;
        
    }
};