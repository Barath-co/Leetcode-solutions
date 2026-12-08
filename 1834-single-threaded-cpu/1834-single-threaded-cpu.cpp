
class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {

        priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>> pq;

        vector<int> ans;

        vector<tuple<int,int,int>> sorted;

        int n = tasks.size();

        // Step 1: Store tasks with original indices
        for(int i = 0; i < n; i++) {
            sorted.push_back({
                tasks[i][0],
                tasks[i][1],
                i
            });
        }

        // Step 2: Sort by enqueue time
        sort(sorted.begin(), sorted.end());

        long long count = 0;
        int i = 0;

        // Step 3: Process all tasks
        while(ans.size() < n) {

            // Step 4: Push all available tasks
            while(i < n && get<0>(sorted[i]) <= count) {

                pq.push({
                    get<1>(sorted[i]),
                    get<2>(sorted[i])
                });

                i++;
            }

            // Step 5: If heap is empty, jump to next arrival
            if(pq.empty()) {
                count = get<0>(sorted[i]);
                continue;
            }

            // Step 6: Select shortest processing time
            auto x = pq.top();
            pq.pop();

            // Step 7: Execute task
            count += x.first;

            // Step 8: Store original index
            ans.push_back(x.second);
        }

        return ans;
    }
};
