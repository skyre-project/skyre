// name: FixedStringW::FixedStringW_Move_141390360  // src: GUESS (confidence: medium) (move-construct a small-buffer vector (begin/end/cap/count + inline UTF-16 buffer at +0x20) from a2 into a1, clearing a2)
// sub_141390360: move-construct a small-buffer vector (begin/end/cap/count + inline UTF-16 buffer at +0x20)
// from a2 into a1, clearing a2. When a2 uses its inline buffer the elements are copied, otherwise the heap
// triple is stolen.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141390360_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390360_a1 {
    unsigned char _pad_0[0x20];
    unsigned short unk20;  // 20
};
static_assert(sizeof(Struct_141390360_a1) == 0x22, "Struct_141390360_a1 layout");
}

namespace {
// Struct_141390360_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390360_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_141390360_a2) == 0x20, "Struct_141390360_a2 layout");
}

namespace {
struct HdrGuard {
    char* p;
    HdrGuard(char* q) : p(q) {}
    ~HdrGuard() {}
};
}

extern "C" char* sub_141390360(Struct_141390360_a1* dst /* src: GUESS (medium) */, Struct_141390360_a2* a2) {
    uint64_t* o = (uint64_t*)dst;
    try {
        o[0] = 0;
        o[1] = 0;
        o[2] = 0;
        o[3] = 0;
        _ReadWriteBarrier();
        if (o[0] != o[1])
            o[1] = o[0];
        o[3] = 0;
        if (a2->unk00 == a2->unk08) {
            uint64_t i = 0;
            uint64_t n = a2->unk18;
            if (n) {
                unsigned short* d = &dst->unk20;
                do {
                    *d = *(unsigned short*)((char*)d + ((char*)a2 - (char*)dst));
                    ++i;
                    ++d;
                    n = a2->unk18;
                } while (i < n);
            }
            o[3] = n;
            if (a2->unk00 != a2->unk08)
                a2->unk08 = a2->unk00;
            a2->unk18 = 0;
        } else {
            if ((char*)dst != (char*)a2) {
                o[0] = a2->unk00;
                o[1] = a2->unk08;
                o[2] = a2->unk10;
                a2->unk00 = 0;
                a2->unk08 = 0;
                a2->unk10 = 0;
            }
            o[3] = a2->unk18;
            a2->unk18 = 0;
        }
    } catch (...) { throw; }
    return (char*)dst;
}
