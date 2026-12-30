// name: CraftingItem_CompareNames  // src: GUESS (confidence: medium) (compares the form names of two items)
// locals: src: GUESS (confidence: medium) (named from their use)
// Compares two strings (via sub_1401e8460 accessors): returns 0 if equal, -1 if less, 1 if greater.
extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_14091f040(void*** entryA /* src: GUESS (medium) */, void*** entryB /* src: GUESS (medium) */) {
    void* firstForm = **entryA;
    const char* fullNameish = TESForm_GetFullName(**entryB);
    const unsigned char* p = (const unsigned char*)TESForm_GetFullName(firstForm);
    long long d = (long long)fullNameish - (long long)p;
    unsigned char c;
    while (1) {
        c = *p;
        if (c != p[d])
            break;
        ++p;
        if (!c)
            return 0;
    }
    return c < p[d] ? -1 : 1;
}
