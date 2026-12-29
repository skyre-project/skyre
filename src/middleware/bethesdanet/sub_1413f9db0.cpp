// name: bnet::FixedVector::FixedVector_Move_1413f9db0  // src: GUESS (confidence: medium) (clears the vector and takes the elements of the other over)
#include <intrin.h>

namespace {
// Struct_1413f9db0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9db0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x10];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f9db0_a1) == 0x38, "Struct_1413f9db0_a1 layout");
}

namespace {
// Struct_1413f9db0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9db0_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1413f9db0_a2) == 0x20, "Struct_1413f9db0_a2 layout");
}
extern "C" void FixedString_Append_71270(void* dst, void* src, unsigned long long q);  // 141271270
// Container move-assign (dst = dst, src = src); 0x60-stride elements; returns dst.
extern "C" char* sub_1413f9db0(Struct_1413f9db0_a1* dst /* src: GUESS (medium) */, Struct_1413f9db0_a2* src /* src: GUESS (medium) */) {
    dst->unk00 = 0;
    dst->unk08 = 0;
    dst->unk10 = 0;
    dst->unk18 = 0;
    _ReadWriteBarrier();
    if ((void*)dst->unk00 != (void*)dst->unk08)
        *(void**)&dst->unk08 = (void*)dst->unk00;
    dst->unk18 = 0;
    if (src->unk00 == src->unk08) {
        unsigned long long i = 0;
        unsigned long long n = src->unk18;
        if (n) {
            char* p = (char*)&dst->unk30;
            long long d = (char*)src - (char*)dst;
            do {
                *(unsigned long long*)(p - 0x08) = 0;
                *p = 0;
                FixedString_Append_71270(p - 0x10, p + d, *(unsigned long long*)(p + d - 0x08));
                *(unsigned long long*)(p + d - 0x08) = 0;
                p[d] = 0;
                ++i;
                p += 0x60;
                n = src->unk18;
            } while (i < n);
        }
        dst->unk18 = n;
        if (src->unk00 != src->unk08)
            src->unk08 = src->unk00;
        src->unk18 = 0;
    } else {
        if ((char*)dst != (char*)src) {
            dst->unk00 = (unsigned long long)src->unk00;
            dst->unk08 = (unsigned long long)src->unk08;
            dst->unk10 = src->unk10;
            src->unk00 = 0;
            src->unk08 = 0;
            src->unk10 = 0;
        }
        dst->unk18 = src->unk18;
        src->unk18 = 0;
    }
    return (char*)dst;
}
