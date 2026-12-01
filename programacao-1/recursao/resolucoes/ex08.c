int posicaoDe(int v[], int n, int x) {
    if (n == 0) {
        return -1;
    }

    if (v[n - 1] == x) {
        return n - 1;
    }

    return posicaoDe(v, n - 1, x);
}