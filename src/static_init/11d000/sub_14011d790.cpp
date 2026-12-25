// name: EqualNoCase  // src: GUESS (confidence: high) (equal lengths and equal characters after tolower)
// Whether two character ranges hold the same text, ignoring case.
extern "C" __declspec(dllimport) int __cdecl tolower(int);

extern "C" bool sub_14011d790(const char* first, const char* last, const char* otherFirst, const char* otherLast) {
    if (last - first != otherLast - otherFirst)
        return false;
    for (; first != last; ++first, ++otherFirst) {
        const int otherCharacter = *otherFirst;
        const int folded = tolower(*first);
        if (folded != tolower(otherCharacter))
            return false;
    }
    return true;
}
