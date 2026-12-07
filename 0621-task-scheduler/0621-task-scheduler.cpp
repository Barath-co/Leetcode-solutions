class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        unordered_map<char,int> freq;
        priority_queue<int> pq;

        
        queue<pair<int,int>> q;

        int count = 0;

       
        for(char c : tasks) {
            freq[c]++;
        }

        
        for(auto x : freq) {
            pq.push(x.second);
        }

        while(!pq.empty() || !q.empty()) {

            
            while(!q.empty() && q.front().second <= count) {
                pq.push(q.front().first);
                q.pop();
            }

            
            if(!pq.empty()) {

                int x = pq.top();
                pq.pop();

                
                if(x > 1) {
                    q.push({x - 1, count + n + 1});
                }
            }

            
            count++;
        }

        return count;
    }
};