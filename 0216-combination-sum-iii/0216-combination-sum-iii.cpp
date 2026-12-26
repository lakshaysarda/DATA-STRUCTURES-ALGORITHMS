class Solution {
public:  
   void solve(int k, int n , int index , vector<int>db ,int sum ,vector<vector<int>>&ans){

    if(sum == n && db.size() == k) {
        ans.push_back(db);
        return ;
    }     

     if(db.size() == n || sum>=n) 
       return;

   

    for ( int i =index ; i< 10 ;i++){ 

        
        sum+=i;

        if (sum >n) {
           
            break;
        }

        db.push_back(i); 
        solve( k,  n ,  i+1 , db , sum ,ans);

        sum-=i;
        db.pop_back();

    } 


   }


    vector<vector<int>> combinationSum3(int k, int n) {

        vector<vector<int>>ans;
        int index =1;
        int sum =0;
        vector<int>db;

        solve( k,  n ,  index , db , sum ,ans);
 
 return ans;
        
        
        
    }
};