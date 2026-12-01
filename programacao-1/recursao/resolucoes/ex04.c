int tamanho(char string[]) {
    if (string[0] == '\0') {
        return 0;
    }

    return 1 + tamanho(string + 1);
}