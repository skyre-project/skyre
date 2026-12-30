// name: BSTArray<BSPlatform::BSUserContentCollection>::DestroyRange  // src: GUESS (confidence: high) (for a3 consecutive 0x198-byte objects from (*a1)+a2*0x198, call vfunc[0](obj,0); returns last result)
// sub_14133a030: for count consecutive 0x198-byte objects from (*collection)+a2*0x198, call vfunc[0](obj,0); returns last result.
extern "C" long long sub_14133a030(char** collection /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long result = 0;
    if (count) {
        char* p = *collection + (unsigned long long)start * 0x198ULL;
        unsigned int n = count;
        do {
            result = (*(long long (**)(void*, unsigned int))(*(char**)p))(p, 0u);
            p += 0x198;
            --n;
        } while (n);
    }
    return result;
}
