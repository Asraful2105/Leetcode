class Solution {
public:
    void bubble_sort(vector<int> &stones)
    {
        int n=stones.size();
        for(int i=1;i<n;i++)
        {
            for(int j=0;j<n-i;j++)
            {
                if(stones[j]>stones[j+1])
                {
                    swap(stones[j],stones[j+1]);
                }
            }
        }
    }
    int lastStoneWeight(vector<int>& stones) {
        while(stones.size()>1)
        {
            bubble_sort(stones);
            int y=stones.back();
            stones.pop_back();
            int x=stones.back();
            stones.pop_back();
            if(x!=y)
            {
                stones.push_back(y-x);
            }
        }
        if(stones.empty()) return 0;
        return stones[0];
    }
};