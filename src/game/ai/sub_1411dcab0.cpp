// name: ProcessElementRange  // src: GUESS (confidence: low) (indexes a 0x38-byte element array inline or heap by sign of count, then calls a per-element routine )
// sub_1411dcab0: index into a 0x38-stride array (inline if count<0, else heap ptr at +8) and call sub_141203660 a3 times.
extern "C" long long BSVirtualPathingNode_ctor_03660(void* p);  // 141203660

extern "C" long long sub_1411dcab0(int* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    char* elements = (char*)(array + 2);  // src: GUESS (medium) (inline storage at +8, heap pointer used when count >= 0)
    if (*array >= 0)
        elements = *(char**)elements;
    long long lastResult = index;  // src: GUESS (low)
    char* element = elements + (unsigned long long)index * 0x38;  // src: GUESS (medium) (0x38-byte element)
    if (count) {
        unsigned int remaining = count;  // src: GUESS (medium)
        do {
            lastResult = BSVirtualPathingNode_ctor_03660(element);  // src: GUESS (low)
            element += 0x38;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}
