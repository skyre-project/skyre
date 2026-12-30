// name: GString::Remove  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607, 1 matched callees agree; declared void GString::Remove(unsigned __int64,__int64))
// sub_140cff160: refcounted string/buffer slice-and-rebuild (header at *a1, refcount at +8, releases via vtbl+0x60).
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cff160_block: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cff160_block {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" char* GString_AllocDataCopy2(void* unused, void** alloc, unsigned long long len, unsigned long long flags, const void* str1, unsigned long long n5, const void* str2, unsigned long long n7);  // 140cfdad0
extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" unsigned long long UTF8Util_GetByteIndex(unsigned long long a, const void* b, unsigned long long c);  // 140d05260
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140cff160(long long* strRef /* src: GUESS (medium) */, unsigned long long offset /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long block = (unsigned long long)*strRef & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium) heap block base, low 2 bits are tag
    unsigned long long blockLen = *(unsigned long long*)block & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (medium) length with flag bit masked off
    unsigned long long resultLen;  // src: GUESS (medium)
    if (*(long long*)block >= 0) {
        resultLen = Utf8Length((const unsigned char*)&((Struct_140cff160_block*)block)->refCount[4], blockLen);  // src: GUESS (low)
        if (resultLen == blockLen)
            *(unsigned long long*)block |= 0x8000000000000000ULL;
    } else {
        resultLen = blockLen;
    }
    if (offset < resultLen) {
        if (offset + count > resultLen)
            count = resultLen - offset;
        unsigned long long prefixLen = UTF8Util_GetByteIndex(offset, (const void*)&((Struct_140cff160_block*)block)->refCount[4], 0xFFFFFFFFFFFFFFFFULL);  // src: GUESS (medium)
        unsigned long long suffixLen = UTF8Util_GetByteIndex(count, (const void*)(prefixLen + block + 0xC), 0xFFFFFFFFFFFFFFFFULL);  // src: GUESS (medium)
        unsigned long long flagBit = *(unsigned long long*)block & 0x8000000000000000ULL;  // src: GUESS (medium)
        unsigned long long allocator = 0;  // src: GUESS (low)
        unsigned int ownerTag = *(unsigned int*)strRef & 3;  // src: GUESS (medium)
        if (ownerTag != 0) {
            if (ownerTag == 1) {
                GMemoryHeap* pool = GMemory_pGlobalHeap;  // src: GUESS (low)
                allocator = (unsigned long long)pool->vtbl->GetAllocHeap(pool, strRef);
            } else if (ownerTag == 2) {
                allocator = strRef[1];
            }
        } else {
            allocator = (unsigned long long)GMemory_pGlobalHeap;
        }
        *strRef = (unsigned long long)GString_AllocDataCopy2(strRef, (void**)allocator, blockLen - suffixLen, flagBit,
                                                             (const void*)&((Struct_140cff160_block*)block)->refCount[4], prefixLen,
                                                             (const void*)(prefixLen + 0xC + (unsigned long long)*strRef + suffixLen),
                                                             blockLen - suffixLen - prefixLen) |
                  (unsigned long long)(*(unsigned int*)strRef & 3);
        long prevRefs = _InterlockedExchangeAdd((volatile long*)&((Struct_140cff160_block*)block)->refCount[0], -1);  // src: GUESS (high) refcount decrement returns previous value
        resultLen = (unsigned int)(prevRefs - 1);
        if (prevRefs == 1)
            return ((unsigned long long (*)(void*, unsigned long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, block);
    }
    return resultLen;  // src: GUESS (low)
}
