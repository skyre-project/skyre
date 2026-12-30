// name: hkGeometry::operator=  // src: GUESS (confidence: medium) (copies the vertex and triangle arrays)
#include <intrin.h>
// Two-buffer array assign (a1 <- a2): reallocate via vtable allocator if needed, then copy 16-byte elements.
#include <windows.h>
#include <emmintrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
namespace {
struct Buf {
    void* data;
    int count;
    int cap;
};
struct Pair {
    Buf a;
    Buf b;
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410ebb50(Pair* dstPair /* src: GUESS (medium) */, Pair* srcPair /* src: GUESS (medium) */) {
    Pair* dstRef = dstPair;
    if ((dstRef->a.cap & 0x3fffffff) < srcPair->a.count) {
        if (dstRef->a.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(dstRef->a.data, (unsigned)((dstRef->a.cap & 0x3fffffff) * 16));
        int sizeBytes = 0x10 * srcPair->a.count;
        dstRef->a.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&sizeBytes);
        dstRef->a.cap = sizeBytes / 16;
    }
    int n = srcPair->a.count;
    char* dst = (char*)dstRef->a.data;
    dstRef->a.count = n;
    if (n > 0) {
        long long d = (long long)srcPair->a.data - (long long)dst;
        int i = 0;
        do {
            ++i;
            *(__m128i*)dst = *(__m128i*)(dst + d);
            dst += 16;
        } while (i < n);
    }
    if ((dstRef->b.cap & 0x3fffffff) < srcPair->b.count) {
        if (dstRef->b.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(dstRef->b.data, (unsigned)((dstRef->b.cap & 0x3fffffff) * 16));
        int sizeBytes = 0x10 * srcPair->b.count;
        dstRef->b.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&sizeBytes);
        dstRef->b.cap = sizeBytes / 16;
    }
    int m = srcPair->b.count;
    char* dst2 = (char*)dstRef->b.data;
    dstRef->b.count = m;
    if (m > 0) {
        long long d2 = (long long)srcPair->b.data - (long long)dst2;
        int j = 0;
        do {
            __m128i copyVec = _mm_loadu_si128((const __m128i*)(dst2 + d2));
            ++j;
            dst2 += 16;
            _mm_storeu_si128((__m128i*)(dst2 - 16), copyVec);
        } while (j < m);
    }
    return dstPair;
}
