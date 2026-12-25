// name: _Med3_unchecked  // src: GUESS (confidence: high) (orders three qword slots by comparator, median-of-three pivot swap as in MSVC std::sort)
// Puts three elements into order, so that the median ends up in the middle one (std::sort's pivot selection).
typedef bool (*Less)(void* a, void* b);

static __forceinline void Swap(void** a, void** b) {
    void* old = *a;  // src: GUESS (high)
    *a = *b;
    *b = old;
}

extern "C" void sub_14012be90(void** first, void** middle, void** last, Less less) {
    if (less(*middle, *first))
        Swap(middle, first);
    if (less(*last, *middle)) {
        Swap(last, middle);
        if (less(*middle, *first))
            Swap(middle, first);
    }
}
