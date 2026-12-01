void imprimePares(int n) {
    if (n < 0) {
        return;
    }

    printf("%d ", n);

    imprimePares(n - 2);
}