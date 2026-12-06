class Solution {
public:
    int fillCups(vector<int>& amount) {
        priority_queue<int>pq;
        if(amount[0])pq.push(amount[0]);
        if(amount[1])pq.push(amount[1]);
        if(amount[2])pq.push(amount[2]);
        int count=0;
        while(!pq.empty()){
            if(pq.size()>=2){
                int a=pq.top()-1;
                pq.pop();
                int b=pq.top()-1;
                pq.pop();
                if(a>=1)pq.push(a);
                if(b>=1)pq.push(b);
            }
           else if(pq.size()==1){
                int a=pq.top()-1;
                pq.pop();
                if(a>=1)pq.push(a);
            }
            count++;
        }
        return count;
    }
};