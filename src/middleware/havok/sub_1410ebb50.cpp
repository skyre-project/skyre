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
extern "C" void* sub_1410ebb50(Pair* p1, Pair* a2) {
    Pair* a1 = p1;
    if ((a1->a.cap & 0x3fffffff) < a2->a.count) {
        if (a1->a.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->a.data, (unsigned)((a1->a.cap & 0x3fffffff) * 16));
        int v14 = 0x10 * a2->a.count;
        a1->a.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v14);
        a1->a.cap = v14 / 16;
    }
    int n = a2->a.count;
    char* dst = (char*)a1->a.data;
    a1->a.count = n;
    if (n > 0) {
        long long d = (long long)a2->a.data - (long long)dst;
        int i = 0;
        do {
            ++i;
            *(__m128i*)dst = *(__m128i*)(dst + d);
            dst += 16;
        } while (i < n);
    }
    if ((a1->b.cap & 0x3fffffff) < a2->b.count) {
        if (a1->b.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->b.data, (unsigned)((a1->b.cap & 0x3fffffff) * 16));
        int v14 = 0x10 * a2->b.count;
        a1->b.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v14);
        a1->b.cap = v14 / 16;
    }
    int m = a2->b.count;
    char* dst2 = (char*)a1->b.data;
    a1->b.count = m;
    if (m > 0) {
        long long d2 = (long long)a2->b.data - (long long)dst2;
        int j = 0;
        do {
            __m128i v12 = _mm_loadu_si128((const __m128i*)(dst2 + d2));
            ++j;
            dst2 += 16;
            _mm_storeu_si128((__m128i*)(dst2 - 16), v12);
        } while (j < m);
    }
    return p1;
}
