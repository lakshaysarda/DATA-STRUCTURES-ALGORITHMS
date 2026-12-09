class Solution {
public:
    bool isPalindrome(int x) {
        if (x<0) return false;
        long long a =x;
        long long r=0; 
             
        while(a){
             if(r>INT_MAX || r<INT_MIN) return false;
         r=r*10+a%10; 
         a=a/10;
         if(r>INT_MAX || r<INT_MIN) return false;
        }
       
        
    
    if (x==r) {
        return true ;
    } return false ;
}
};
 