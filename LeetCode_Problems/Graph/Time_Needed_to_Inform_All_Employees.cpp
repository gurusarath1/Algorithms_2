/*
A company has n employees with a unique ID for each employee from 0 to n - 1. The head of the company is the one with headID.

Each employee has one direct manager given in the manager array where manager[i] is the direct manager of the i-th employee, manager[headID] = -1. Also, it is guaranteed that the subordination relationships have a tree structure.

The head of the company wants to inform all the company employees of an urgent piece of news. He will inform his direct subordinates, and they will inform their subordinates, and so on until all employees know about the urgent news.

The i-th employee needs informTime[i] minutes to inform all of his direct subordinates (i.e., After informTime[i] minutes, all his direct subordinates can start spreading the news).

Return the number of minutes needed to inform all the employees about the urgent news.
*/

class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {

        vector<vector<int>> subOrds(n);
        for(int subO=0; subO<manager.size(); subO++) {
            if(subO != headID) {
                subOrds[manager[subO]].push_back(subO);
            }
        }
        
        return dfs(headID, 0, informTime, subOrds);
    }

    int dfs(int p, int time_now, vector<int>& informTime, vector<vector<int>> &subOrds) {
        if(subOrds[p].size() == 0) {
            return time_now;
        }

        int max_time = 0;
        for(int subO : subOrds[p]) {
            int timeX = dfs(subO, time_now + informTime[p], informTime, subOrds);
            if(timeX > max_time) {
                max_time = timeX;
            }
        }

        return max_time;
    }
};
