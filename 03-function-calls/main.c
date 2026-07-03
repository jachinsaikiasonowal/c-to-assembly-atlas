int helper(int x) {
    return x + 42;
}

int caller(int a, int b) {
    return helper(a) + helper(b);
}
