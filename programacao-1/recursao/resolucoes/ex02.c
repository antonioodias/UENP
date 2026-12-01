int multiplicacao(int a, int b) {
    if (a == 0) {
        return 0;
    }

    return b + multiplicacao(a - 1, b);
}