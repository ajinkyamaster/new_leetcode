class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
    sort(pairs.begin(),pairs.end(),[](const vector<int>& a ,const vector<int>& b){
        return a[1] < b[1];
    });

    int i = 0;
    int j = i+1;

    int count = 1;

    while(j<pairs.size()){
        if(pairs[i][1] < pairs[j][0]){
            i = j;
            count++;
        }
        j++;
    }
    return count;
    }
};