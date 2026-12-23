/*
There are n rooms labeled from 0 to n - 1 and all the rooms are locked except for room 0. Your goal is to visit all the rooms. However, you cannot enter a locked room without having its key.

When you visit a room, you may find a set of distinct keys in it. Each key has a number on it, denoting which room it unlocks, and you can take all of them with you to unlock the other rooms.

Given an array rooms where rooms[i] is the set of keys that you can obtain if you visited room i, return true if you can visit all the rooms, or false otherwise.
*/

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        queue<int> q;
        vector<bool> can_visit_room(rooms.size(), false);
        int num_rooms_can_visit = 0;

        q.push(0);
        can_visit_room[0] = true;
        num_rooms_can_visit +=1;
        while(!q.empty()) {
            int room = q.front();
            q.pop();

            for(int key : rooms[room]) {
                if(!can_visit_room[key]) {
                    q.push(key);
                    can_visit_room[key] = true;
                    num_rooms_can_visit += 1;
                }
            }
        }
        
        if(num_rooms_can_visit == rooms.size()) return true;

        return false;
    }
};
