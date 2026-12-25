// name: CopyRangeToDestEnd  // src: GUESS (confidence: medium) (computes length from two pointers, block-copies via sub_1415a97f2 memmove-like, returns dest plus le)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_140143c70(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* a3) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(a3, Src, (unsigned long long)v4);
    return (long long)a3 + v4;
}
