class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
    int e1 = 0;
    int e2 = 0;
    int c1 = 0;
    int c2 = 0;
    for(int i = 0; i < nums.size(); i++){
        if(c1 == 0 && e2 != nums[i]){
            e1 = nums[i];
            c1 = 1;
        }
        else if(c2 == 0 && e1 != nums[i]){
            e2 = nums[i];
            c2 = 1;
        }
        else if(nums[i] == e1){
            c1++;
        }
        else if(nums[i] == e2){
            c2++;
        }
        else{
            c1--;
            c2--;
        }
    }
    int check1 = 0 ;
    int check2 = 0;
    for(int i = 0 ; i < nums.size() ; i++){
        if(nums[i] == e1){
            check1++;
        }
        else if(nums[i] == e2){
            check2++;
        }
    }
    vector<int> ans;
    if(check1 > nums.size()/3){
        ans.push_back(e1);
    }
    if(check2 > nums.size()/3){
        ans.push_back(e2);
    }

    return ans;
    }
};