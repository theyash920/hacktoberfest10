// 2nd approach tabularform bottom to top
// for understanding
int main(){
    int n;
    cin >> n;

    // step 1
    vector<int> dp(n+1);
    // step 2
    dp[0] = 0;
    dp[1] = 1;

    // step 3
    for(int i=2 ; i<=n ; i++){
        dp[i] = dp[i-1] + dp[i-2];

    cout << dp[n] << endl;
    }

}
// fully optimised code TC = O(N) SC = O(1)
int main(){
    int n;
    cin >> n;

    int prev = 1;
    int prev2 = 0;

    if(n == 0)
       return prev2;

    for(int i=2; i<=n; i++){
        int curr = prev1 + prev2;
        // shift logic
        prev2 = prev1;
        prev1 = curr; 
    }
    cout << prev1 <<endl;
    return 0;
}
