#include <iostream>
#include <vector>
using namespace std;
struct Items{
    int value;
    int weight;
};

int knapsack(vector<Items>&items,int W){

    int n=items.size();
    vector<vector<int>> dp(n+1,vector<int>(W+1,0));
    for(int i=1;i<=n;i++){
        for(int w=1;w<=W;w++){
            if(items[i-1].weight<=w){
                int take=dp[i-1][w-items[i-1].weight]+items[i-1].value;
                int nottake=dp[i-1][w];
                dp[i][w]=max(take,nottake);
            }else{
                dp[i][w]=dp[i-1][w];
            }
        }
    }
    return dp[n][W];
}
int main()
{
    vector<Items>items = { {60, 10}, {100, 20}, {120, 30} };
    int W = 40; // Maximum weight of knapsack
    int maxweight=knapsack(items, W);
    cout << "Maximum value in Knapsack = " << maxweight << endl;

    
    /* code */
    return 0;
}
