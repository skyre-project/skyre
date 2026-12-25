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
// Container move-assign (a1 = dst, a2 = src); 0x60-stride elements; returns a1.
extern "C" char* sub_1413f9db0(Struct_1413f9db0_a1* a1, Struct_1413f9db0_a2* a2) {
    a1->unk00 = 0;
    a1->unk08 = 0;
    a1->unk10 = 0;
    a1->unk18 = 0;
    _ReadWriteBarrier();
    if ((void*)a1->unk00 != (void*)a1->unk08)
        *(void**)&a1->unk08 = (void*)a1->unk00;
    a1->unk18 = 0;
    if (a2->unk00 == a2->unk08) {
        unsigned long long i = 0;
        unsigned long long n = a2->unk18;
        if (n) {
            char* p = (char*)&a1->unk30;
            long long d = (char*)a2 - (char*)a1;
            do {
                *(unsigned long long*)(p - 0x08) = 0;
                *p = 0;
                FixedString_Append_71270(p - 0x10, p + d, *(unsigned long long*)(p + d - 0x08));
                *(unsigned long long*)(p + d - 0x08) = 0;
                p[d] = 0;
                ++i;
                p += 0x60;
                n = a2->unk18;
            } while (i < n);
        }
        a1->unk18 = n;
        if (a2->unk00 != a2->unk08)
            a2->unk08 = a2->unk00;
        a2->unk18 = 0;
    } else {
        if ((char*)a1 != (char*)a2) {
            a1->unk00 = (unsigned long long)a2->unk00;
            a1->unk08 = (unsigned long long)a2->unk08;
            a1->unk10 = a2->unk10;
            a2->unk00 = 0;
            a2->unk08 = 0;
            a2->unk10 = 0;
        }
        a1->unk18 = a2->unk18;
        a2->unk18 = 0;
    }
    return (char*)a1;
}
