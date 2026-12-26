class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>b(101,0);
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            int x=bulbs[i];
            if(b[x]==0){
                b[x]=1;
            }
            else{
                b[x]=0;
            }
        }
        vector<int> ans;
        for(int i=0;i<=100;i++){
            if(b[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};