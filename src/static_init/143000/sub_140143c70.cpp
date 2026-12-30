// name: CopyRangeToDestEnd  // src: GUESS (confidence: medium) (computes length from two pointers, block-copies via sub_1415a97f2 memmove-like, returns dest plus le)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140143c70(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)copyLength);
    return (long long)dst + copyLength;
}
