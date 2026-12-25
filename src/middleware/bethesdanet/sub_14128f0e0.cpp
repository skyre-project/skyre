// name: bnet::ToUpperN  // src: GUESS (confidence: high) (Uppercases up to n bytes of s via toupper, stopping at the first NUL)
// Uppercases up to n bytes of s via toupper, stopping at the first NUL.
extern "C" __declspec(dllimport) int toupper(int);

extern "C" void sub_14128f0e0(char* s, long long n) {
    if (n) {
        long long c = n;
        do {
            if (!*s)
                break;
            *s = (char)toupper(*s);
            ++s;
            --c;
        } while (c);
    }
}
