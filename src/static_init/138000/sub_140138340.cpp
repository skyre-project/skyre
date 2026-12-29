// name: CopyMemoryRange  // src: GUESS (confidence: medium) (computes byte length from Src to a2, calls a memmove-style copy into a3, returns a3 plus length std:)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_140138340(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)v4);
    return (long long)dst + v4;
}
