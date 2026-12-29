// name: bnet::ToLowerN  // src: GUESS (confidence: high) (Lowercases up to n bytes of s in place, stopping early at a NUL byte)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lowercases up to n bytes of s in place, stopping early at a NUL byte.
extern "C" __declspec(dllimport) int tolower(int c);

extern "C" void sub_14128f040(char* a1, long long length /* src: GUESS (low) */) {
    if (length) {
        long long remaining = length;
        do {
            if (!*a1)
                break;
            *a1 = (char)tolower((signed char)*a1);
            ++a1;
            --remaining;
        } while (remaining);
    }
}
