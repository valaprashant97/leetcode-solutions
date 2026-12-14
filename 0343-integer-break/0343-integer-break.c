int integerBreak(int n) {
    int dp[59] = {0};

    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        for (int j = 1; j < i; j++) {
            int a = j * (i - j);
            int b = j * dp[i - j];

            if (a > dp[i])
                dp[i] = a;

            if (b > dp[i])
                dp[i] = b;
        }
    }

    return dp[n];
}