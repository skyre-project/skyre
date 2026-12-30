// name: BSTArray<BSPlatform::BSUserContent>::DestroyRange  // src: GUESS (confidence: high) (if count != 0, call vtbl[0](elem, 0) on `count` consecutive 0x2a8-byte elements starting at (*a1)+idx*0x2a8; returns last call result)
// sub_1412c23b0: if count != 0, call vtbl[0](elem, 0) on `count` consecutive 0x2a8-byte elements starting at (*owner)+idx*0x2a8; returns last call result.
extern "C" long long sub_1412c23b0(char** owner /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    long long result;
    if (count) {
        char* p = *owner + (unsigned long long)index * 0x2A8;
        unsigned long long n = count;
        do {
            result = (*(long long (**)(void*, unsigned int))(*(char**)p))(p, 0);
            p += 0x2A8;
            --n;
        } while (n);
    }
    return result;
}
