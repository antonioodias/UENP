int valorMoedas(int n) {
    if (n == 0) {
        return 0;
    }

    return 2 + valorMoedas(n - 1);
}