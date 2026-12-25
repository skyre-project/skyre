// name: CopyRangeToBuffer  // src: GUESS (confidence: medium) (computes length as end minus begin, memcpys range into dst, returns dst plus length)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_14011fb00(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
    __int64 size = sourceEnd - (__int64)a2;
    crt_memmove(a4, a2, (unsigned long long)(sourceEnd - (__int64)a2));
    return &a4[size];
}
