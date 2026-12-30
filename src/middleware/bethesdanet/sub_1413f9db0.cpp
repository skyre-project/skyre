// name: bnet::FixedVector::FixedVector_Move_1413f9db0  // src: GUESS (confidence: medium) (clears the vector and takes the elements of the other over)
#include <intrin.h>

namespace {
// Struct_1413f9db0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9db0_a1 {
    unsigned long long heapBegin;           // 00  src: GUESS (medium)
    unsigned long long heapEnd;           // 08  src: GUESS (medium)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    unsigned char inlineItemChars[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413f9db0_a1) == 0x38, "Struct_1413f9db0_a1 layout");
}

namespace {
// Struct_1413f9db0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9db0_a2 {
    void* heapBegin;                        // 00  src: GUESS (medium)
    void* heapEnd;                        // 08  src: GUESS (medium)
    unsigned long long heapCapacity;           // 10  src: GUESS (low)
    unsigned long long count;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f9db0_a2) == 0x20, "Struct_1413f9db0_a2 layout");
}
extern "C" void FixedString_Append_71270(void* dst, void* src, unsigned long long q);  // 141271270
// Container move-assign (dst = dst, src = src); 0x60-stride elements; returns dst.
extern "C" char* sub_1413f9db0(Struct_1413f9db0_a1* dst /* src: GUESS (medium) */, Struct_1413f9db0_a2* src /* src: GUESS (medium) */) {
    dst->heapBegin = 0;
    dst->heapEnd = 0;
    dst->heapCapacity = 0;
    dst->count = 0;
    _ReadWriteBarrier();
    if ((void*)dst->heapBegin != (void*)dst->heapEnd)
        *(void**)&dst->heapEnd = (void*)dst->heapBegin;
    dst->count = 0;
    if (src->heapBegin == src->heapEnd) {
        unsigned long long i = 0;
        unsigned long long n = src->count;
        if (n) {
            char* p = (char*)&dst->inlineItemChars;
            long long d = (char*)src - (char*)dst;
            do {
                *(unsigned long long*)(p - 0x08) = 0;
                *p = 0;
                FixedString_Append_71270(p - 0x10, p + d, *(unsigned long long*)(p + d - 0x08));
                *(unsigned long long*)(p + d - 0x08) = 0;
                p[d] = 0;
                ++i;
                p += 0x60;
                n = src->count;
            } while (i < n);
        }
        dst->count = n;
        if (src->heapBegin != src->heapEnd)
            src->heapEnd = src->heapBegin;
        src->count = 0;
    } else {
        if ((char*)dst != (char*)src) {
            dst->heapBegin = (unsigned long long)src->heapBegin;
            dst->heapEnd = (unsigned long long)src->heapEnd;
            dst->heapCapacity = src->heapCapacity;
            src->heapBegin = 0;
            src->heapEnd = 0;
            src->heapCapacity = 0;
        }
        dst->count = src->count;
        src->count = 0;
    }
    return (char*)dst;
}
