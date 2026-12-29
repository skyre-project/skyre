// name: CopyRangeMemmove  // src: GUESS (confidence: medium) (memmoves [Src,a2 to a3 and returns a3 plus length, like std::copy)
// Copies [src,end) to dst via memmove and returns dst + length.
extern "C" void* crt_memmove(void* dst, const void* src, unsigned __int64 n);  // 1415a97f2

extern "C" __int64 sub_140130660(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned __int64)n);
    return (__int64)dst + n;
}
