int somaVetor(int v[], int n) {
    if (n == 0) {
        return 0;
    }

    return v[n - 1] + somaVetor(v, n - 1);
}

float mediaVetor(int v[], int n) {
    if (n == 0) {
        return 0;
    }

    return (float)somaVetor(v, n) / n;
}