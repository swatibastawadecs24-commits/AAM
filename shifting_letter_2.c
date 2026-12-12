
char* shiftingLetters(char* s, int** shifts, int shiftsSize, int* shiftsColSize) {

    int n = strlen(s);
    int diff[n + 1];

    for (int i = 0; i <= n; i++) {
        diff[i] = 0;
    }

    
    for (int i = 0; i < shiftsSize; i++) {

        int start = shifts[i][0];
        int end = shifts[i][1];
        int direction = shifts[i][2];

        int val = (direction == 1) ? 1 : -1;

        diff[start] += val;
        diff[end + 1] -= val;
    }

    
    int shift = 0;

    for (int i = 0; i < n; i++) {

        shift += diff[i];

        int total = ((s[i] - 'a' + shift) % 26 + 26) % 26;

        s[i] = 'a' + total;
    }

    return s;
}
