// name: std::_Med3_unchecked  // src: GUESS (confidence: high) (sorts three items of which the second is the pivot of the sort)
// Puts three entries into the order of their names.
struct Entry {
    const char* name;                   // 00
    void* value;                        // 08
};
extern "C" int CompareStrings_8ec10(const char* a, const char* b);  // 14128ec10: strcmp

static __forceinline bool IsBefore(const Entry* a, const Entry* b) {
    return CompareStrings_8ec10(a->name, b->name) < 0;
}

static __forceinline void Swap(Entry* a, Entry* b) {
    Entry old = *a;
    *a = *b;
    *b = old;
}

extern "C" void sub_141313930(Entry* first, Entry* middle, Entry* last) {
    if (IsBefore(middle, first))
        Swap(middle, first);
    if (!IsBefore(last, middle))
        return;
    Swap(last, middle);
    if (IsBefore(middle, first))
        Swap(middle, first);
}
