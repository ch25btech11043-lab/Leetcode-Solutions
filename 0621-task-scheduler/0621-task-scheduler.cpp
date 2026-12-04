
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char,int> mp;

        for(char c : tasks) {
            mp[c]++;
        }

        priority_queue<int> pq;

        for(auto it : mp) {
            pq.push(it.second);
        }

        queue<pair<int,int>> q;

        int time = 0;

        while(!pq.empty() || !q.empty()) {

            time++;

            // Release tasks whose cooldown is over
            if(!q.empty() && q.front().second == time) {
                pq.push(q.front().first);
                q.pop();
            }

            // Execute the task with highest frequency
            if(!pq.empty()) {
                int freq = pq.top();
                pq.pop();

                freq--;

                if(freq > 0) {
                    q.push({freq, time + n + 1});
                }
            }
        }

        return time;
    }
};
