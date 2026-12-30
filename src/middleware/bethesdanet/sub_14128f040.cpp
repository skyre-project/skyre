// name: bnet::ToLowerN  // src: GUESS (confidence: high) (Lowercases up to n bytes of s in place, stopping early at a NUL byte)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lowercases up to n bytes of s in place, stopping early at a NUL byte.
extern "C" __declspec(dllimport) int tolower(int c);

extern "C" void sub_14128f040(char* text /* src: GUESS (medium) */, long long length /* src: GUESS (low) */) {
    if (length) {
        long long remaining = length;
        do {
            if (!*text)
                break;
            *text = (char)tolower((signed char)*text);
            ++text;
            --remaining;
        } while (remaining);
    }
}
