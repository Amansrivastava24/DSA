void reverseArray(vector<int> &arr , int m) {
  
    // reverse(arr.begin()+m+1,arr.end()); 
    int j=arr.size()-1;
    int i=m+1;
    bool ans=false;
    while(i<j){
         swap(arr[i],arr[j]);
         j--;
         i++;
    }  
      	
   
    return;
}