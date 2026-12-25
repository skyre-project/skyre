// name: CompareRangeNoCase  // src: GUESS (confidence: medium) (walks [a1,a2 comparing tolower of each char against a3 offset; returns 1 on full match)
// Compares the characters [first, last) with the same number of characters at other, ignoring case.
extern "C" __declspec(dllimport) int tolower(int c);

extern "C" bool sub_1401203f0(const char* first, const char* last, const char* other) {
    for (; first != last; ++first, ++other) {
        if (tolower(*first) != tolower(*other))
            return false;
    }
    return true;
}
