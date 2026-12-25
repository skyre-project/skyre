// name: IsRangeEqualNoCase  // src: GUESS (confidence: medium) (walks range [a1,a2 and a3 in lockstep, comparing tolower'd chars, returns 1 on full match)
// Compares the characters [first, last) with the same number of characters at other, ignoring case.
extern "C" __declspec(dllimport) int tolower(int c);

extern "C" bool sub_14011fd70(const char* first, const char* last, const char* other) {
    for (; first != last; ++first, ++other) {
        if (tolower(*first) != tolower(*other))
            return false;
    }
    return true;
}
