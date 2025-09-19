#include"iostream"
#include "vector"

using namespace std;

vector<int> sumTwoNumbers(vector<int>&nums,int target){
   for(int i  = 1; i<=nums.size(); i++){
    for(int j = i+1; j<=nums.size(); j++){
        if(nums[i] + nums[j] == target){
            return {i,j};
        }
    }
   }
   return {};
}

int main() {
    vector<int> vec = {2,7,11,15};
    int target = 9;
    vector<int>  result = sumTwoNumbers(vec , target);
   if(!result.empty()){
     cout << "Indices of the two numbers that add up to " << target<< result[0] << result[1] << " are: ";
   }
   else
   {
    cout << "No two numbers add up to " << target << endl;
   }
   
}