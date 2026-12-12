

class Solution { 
  public:
  void merge (vector<int>& nums, int l, int mid, int r ){
      vector <int> temp ;
     
     int left = l ;
     int right = mid+1;
     while ( left <= mid  && right <= r){
         if ( nums[left]<= nums[right]) {temp.push_back(nums[left]) ; left ++;}
         else{ temp.push_back(nums[right]); right++;}}
         while(left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }

        while(right <= r) {
            temp.push_back(nums[right]);
            right++;
        }
        for(int i = l; i <= r; i++) {
            nums[i] = temp[i - l];
        }

     
 }

int countpairs(vector<int>&nums,int low, int mid , int high){

    int count =0 ;
    int right = mid +1;
 for ( int i = low ; i < mid+1 ; i++){
    while (right <= high &&
               (long long)nums[i] > 2LL * nums[right]) {
            right++;
       

    }   count += (right -(mid+1));}
    return count ;
}
    int mergeSort(vector<int>& nums, int l, int r) {
        int count =0;
        int mid = (l+r)/2;
         
 if ( l>=r) return count  ; // base condition always remeember 
    
   count += mergeSort(nums,  l,  mid);
   count +=mergeSort(nums,  mid+1 , r) ;
   count +=countpairs(nums , l , mid , r);
   merge( nums, l , mid , r );

   return count ;
        
    }

    int reversePairs(vector<int>& nums) {
      return  mergeSort( nums,  0, nums.size()-1);
    }
};