int buscaVetor(int v[], int n, int x) {
    if (n == 0) {
        return 0;
    }

    if (v[n - 1] == x) {
        return 1;
    }

    return buscaVetor(v, n - 1, x);
}