// name: BSTArray<BSPlatform::BSUserContentCollection>::DestroyRange  // src: GUESS (confidence: high) (for a3 consecutive 0x198-byte objects from (*a1)+a2*0x198, call vfunc[0](obj,0); returns last result)
// sub_14133a030: for a3 consecutive 0x198-byte objects from (*a1)+a2*0x198, call vfunc[0](obj,0); returns last result.
extern "C" long long sub_14133a030(char** a1, unsigned int start /* src: GUESS (medium) */, unsigned int a3) {
    long long result = 0;
    if (a3) {
        char* p = *a1 + (unsigned long long)start * 0x198ULL;
        unsigned int n = a3;
        do {
            result = (*(long long (**)(void*, unsigned int))(*(char**)p))(p, 0u);
            p += 0x198;
            --n;
        } while (n);
    }
    return result;
}
