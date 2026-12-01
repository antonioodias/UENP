int somaQuadrados(int n) {
    if (n == 0) {
        return 0;
    }

    return n * n + somaQuadrados(n - 1);
}