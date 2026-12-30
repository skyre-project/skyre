// name: CopyRangeToDest  // src: GUESS (confidence: medium) (computes length as a2 minus Src, memcpy's Src into a3, returns a3 plus length std::copy-style end po)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_14012cef0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 copyLength = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned long long)copyLength);
    return (__int64)dst + copyLength;
}
