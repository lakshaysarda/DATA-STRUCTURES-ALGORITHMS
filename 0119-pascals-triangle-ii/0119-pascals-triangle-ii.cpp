class Solution {
public: 
   
    vector<int> getRow(int rowIndex) {
        int a = rowIndex;
        long long ans=1;
        vector<int >answ;
        answ.push_back(1);

        for(int i =0 ; i < a; i++){
            ans = ans * (a-i);
            ans = ans/(i+1);
            answ.push_back(ans);
        } 
        return answ;
        
    }
};