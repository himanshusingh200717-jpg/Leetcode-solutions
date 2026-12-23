class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
        int n=customers.size();
        double totaltime=0;
        int currtime=0;
        for(int i=0;i<n;i++){
            currtime=max(currtime,customers[i][0]);
            currtime+=customers[i][1];
            totaltime+=currtime-customers[i][0];
        }
        return totaltime/n;
    }
};