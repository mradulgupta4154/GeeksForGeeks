class Solution {
  public:
    void rearrange(vector<int> &arr) {
        // code here
        vector<int>vec,vecna,vex;
        for(int i=0;i<arr.size();i++){
            if(arr[i]<0){
                vec.push_back(arr[i]);
            }
            else{
                vecna.push_back(arr[i]);
            }
        }
       int j=0, k=0;
       while(j < vecna.size() && k < vec.size()){
           vex.push_back(vecna[j++]);
           vex.push_back(vec[k++]);
       }
       while(j < vecna.size()) vex.push_back(vecna[j++]);
       while(k < vec.size()) vex.push_back(vec[k++]);
       arr = vex;
    }
};