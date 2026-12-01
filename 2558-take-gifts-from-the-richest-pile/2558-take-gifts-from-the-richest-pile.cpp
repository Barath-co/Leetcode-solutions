class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
       priority_queue<int>pq(gifts.begin(),gifts.end());
       long long sum=0;
       while(k--){
        int num1=pq.top();
        pq.pop();
        pq.push(sqrt(num1));
        

       }
       while(!pq.empty()){
        sum+=pq.top();
        pq.pop();
       }
       return sum;
    }
};