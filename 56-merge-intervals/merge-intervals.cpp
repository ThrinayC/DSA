class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
    sort(intervals.begin(), intervals.end());
    int currentEnd = intervals[0][1];
    int start = intervals[0][0] ;
    vector<vector<int>> ans;
    for(int i = 1 ; i < intervals.size() ; i++){
        if(intervals[i][0] <= currentEnd){
            currentEnd = max(currentEnd, intervals[i][1]);
        }
        else{
            ans.push_back({start, currentEnd});
            start = intervals[i][0];
            currentEnd = intervals[i][1];
        }
    } 
    ans.push_back({start, currentEnd});
    return ans;
    }
};