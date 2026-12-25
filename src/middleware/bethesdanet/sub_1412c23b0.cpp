// name: BSTArray<BSPlatform::BSUserContent>::DestroyRange  // src: GUESS (confidence: high) (if count != 0, call vtbl[0](elem, 0) on `count` consecutive 0x2a8-byte elements starting at (*a1)+idx*0x2a8; returns last call result)
// sub_1412c23b0: if count != 0, call vtbl[0](elem, 0) on `count` consecutive 0x2a8-byte elements starting at (*a1)+idx*0x2a8; returns last call result.
extern "C" long long sub_1412c23b0(char** a1, unsigned int a2, unsigned int a3) {
    long long result;
    if (a3) {
        char* p = *a1 + (unsigned long long)a2 * 0x2A8;
        unsigned long long n = a3;
        do {
            result = (*(long long (**)(void*, unsigned int))(*(char**)p))(p, 0);
            p += 0x2A8;
            --n;
        } while (n);
    }
    return result;
}
