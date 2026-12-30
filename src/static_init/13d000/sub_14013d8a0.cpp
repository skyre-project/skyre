// name: FindFirstOfByteInRange  // src: GUESS (confidence: medium) (memchr-based scan of a byte range for first match in a set; returns offset or -1)
// sub_14013d8a0: bounded scan of [a1+a3,a1+a2) for first byte present in a4[0..MaxCount); returns offset from a1 or -1
extern "C" void* crt_memchr(const void* p, int c, size_t n);  // 1415a9828

extern "C" unsigned __int64 sub_14013d8a0(__int64 text /* src: GUESS (low) */, unsigned __int64 textLength /* src: GUESS (medium) */, unsigned __int64 start /* src: GUESS (medium) */, const void* needles /* src: GUESS (medium) */, size_t MaxCount) {
    if (!MaxCount)
        return 0xFFFFFFFFFFFFFFFFui64;
    if (start >= textLength)
        return 0xFFFFFFFFFFFFFFFFui64;
    char* end = (char*)(text + textLength);
    char* p = (char*)(text + start);
    if ((unsigned __int64)p >= (unsigned __int64)end)
        return 0xFFFFFFFFFFFFFFFFui64;
    while (!crt_memchr(needles, *p, MaxCount)) {
        if ((unsigned __int64)++p >= (unsigned __int64)end)
            return 0xFFFFFFFFFFFFFFFFui64;
    }
    return (unsigned __int64)p - (unsigned __int64)text;
}
