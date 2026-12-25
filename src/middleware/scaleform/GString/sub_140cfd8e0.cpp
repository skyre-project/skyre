// name: GString::operator+=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647, 1 matched callees agree; declared void GString::operator+=(GString const &))
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140cfd8e0 -- tagged-pointer string concat: dst = concat(dst, src) via sub_140cfdad0 using the allocator
// chosen by the low 2 tag bits of dst, then drop the old buffer's refcount (free via allocator vfn 0x60).
typedef unsigned long long u64;
extern "C" char*** DAT_143275ae0;
extern "C" u64 GString_AllocDataCopy2(u64*, void*, u64, u64, u64, u64, u64, u64);  // 140cfdad0
extern "C" void sub_140cfd8e0(u64* dst /* src: GUESS (medium) */, u64* src /* src: GUESS (medium) */) {
    u64 dstTagged = *dst;  // src: GUESS (medium)
    u64 srcTagged = *src;  // src: GUESS (medium)
    u64* dstData = (u64*)(dstTagged & 0xfffffffffffffffcull);  // src: GUESS (medium)
    u64 srcHeader = *(u64*)(srcTagged & 0xfffffffffffffffcull);  // src: GUESS (medium)
    u64 dstHeader = *dstData;  // src: GUESS (medium)
    u64 dstLen = dstHeader & 0x7fffffffffffffffull;  // src: GUESS (medium)
    u64 srcLen = srcHeader & 0x7fffffffffffffffull;  // src: GUESS (medium)
    unsigned tagBits = (unsigned)dstTagged & 3;  // src: GUESS (medium)
    void* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
    if ((dstTagged & 3) != 0) {
        if (tagBits == 1) {
            allocator = (void*)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->GetAllocHeap((GMemoryHeap*)GMemory_pGlobalHeap, dst);
        } else {
            allocator = 0;
            if (tagBits == 2) allocator = (void*)dst[1];
        }
    }
    u64 newTagged = GString_AllocDataCopy2(dst, allocator, srcLen + dstLen, srcHeader & dstHeader & 0x8000000000000000ull, (u64)dstData + 0xc, dstLen,  // src: GUESS (low)
                                           (srcTagged & 0xfffffffffffffffcull) + 0xc, srcLen);  // src: GUESS (medium)
    *dst = ((unsigned)*dst & 3) | newTagged;
    if (_InterlockedExchangeAdd((volatile long*)(dstData + 1), -1) == 1)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, dstData);
}
