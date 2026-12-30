// name: std::vector<T>::vector(const vector& src)  // src: GUESS (confidence: medium) (vector copy-ctor comment)

namespace {
// Struct_1405acd00_srcVec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405acd00_srcVec {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405acd00_srcVec) == 0x10, "Struct_1405acd00_srcVec layout");
}
extern "C" void std_vector_Xlength_171a0(void);  // 1401171a0
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// vector copy-ctor: allocate and memmove source [begin,end) into a1
extern "C" unsigned long long* sub_1405acd00(unsigned long long* dstVec /* src: GUESS (high) */, Struct_1405acd00_srcVec* srcVec /* src: GUESS (high) */) {
    dstVec[0] = 0;
    dstVec[1] = 0;
    dstVec[2] = 0;
    long long elemCount = (long long)(srcVec->end - srcVec->begin) >> 3;  // src: GUESS (medium) (byte span >> 3)
    if (elemCount) {
        if ((unsigned long long)elemCount > 0x1FFFFFFFFFFFFFFFULL)
            std_vector_Xlength_171a0();
        unsigned long long allocBytes = 8ULL * (unsigned long long)elemCount;  // src: GUESS (medium) (8-byte elements)
        unsigned long long newBegin = MemoryManager_AllocAligned_0ec50(allocBytes);  // src: GUESS (medium) (allocator result)
        dstVec[0] = newBegin;
        dstVec[1] = newBegin;
        dstVec[2] = allocBytes + dstVec[0];
        unsigned long long beginCopy = dstVec[0];  // src: GUESS (low) (saved destination begin)
        unsigned long long byteSize = srcVec->end - srcVec->begin;  // src: GUESS (medium) (source byte span)
        crt_memmove((void*)dstVec[0], (const void*)srcVec->begin, byteSize);  // src: GUESS (low)
        dstVec[1] = byteSize + beginCopy;
    }
    return dstVec;  // src: GUESS (low)
}
