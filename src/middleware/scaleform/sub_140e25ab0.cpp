// name: GFxPathPacker::AddCurve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.624, 1 matched callees agree; declared void GFxPathPacker::AddCurve(int,int,int,int,unsigned int))
// sub_140e25ab0 -- Scaleform path emitter: append a 20-byte record {a2,a3,a4,a5,flag=0} to the record array at
// a1+0x20 (data +0x20, size +0x28, capacity +0x30; filled index at +0x38, total at +0x3c), widen the byte at
// a1+0x44 (max "bit length" of 2*|a2|,2*|a3|,2*|a4|,2*|a5| when a6 == 0, else max with a6 -- a nonzero a6 that is not
// above the current value leaves it alone) and accumulate a2+a4 into +0x14 and a3+a5 into +0x18.
#include "types/GFxPathPacker.h"

namespace {
// Struct_140e25ab0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e25ab0_unk20_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140e25ab0_unk20_el) == 0x14, "Struct_140e25ab0_unk20_el layout");
}
extern "C" void GArrayDataBase_Reserve_2b2d0(void* arr, void* owner, unsigned long long n);  // 140e2b2d0

namespace {
struct Rec20 {
    int a, b, c, d;
    unsigned char flag;
    unsigned char pad[3];
};
inline unsigned int twiceAbs(int x) {
    unsigned int u = x;
    unsigned int a = (x < 0) ? (0u - u) : u;
    return a + a;
}
inline unsigned int bitLength(unsigned int v) {
    unsigned int n = 0;
    while (v) {
        ++n;
        v >>= 1;
    }
    return n;
}
}  // namespace

extern "C" unsigned int sub_140e25ab0(GFxPathPacker* a1, int a2, int a3, int a4, int a5, unsigned int a6) {
    Rec20 v;
    v.a = a2;
    v.b = a3;
    v.c = a4;
    v.d = a5;
    v.flag = 0;
    v.pad[0] = v.pad[1] = v.pad[2] = 0;
    unsigned long long filled = a1->EdgesIndex;
    if (filled < a1->unk28) {
        *(Rec20*)((Struct_140e25ab0_unk20_el*)a1->Edges)[filled].unk00 = v;
    } else {
        unsigned long long cur = a1->unk28;
        unsigned long long cap = a1->unk30;
        unsigned long long n = cur + 1;
        if (n >= cur) {
            if (n >= cap)
                GArrayDataBase_Reserve_2b2d0(&a1->Edges, &a1->Edges, n + (n >> 2));
        } else if (n < (cap >> 1)) {
            GArrayDataBase_Reserve_2b2d0(&a1->Edges, &a1->Edges, n);
        }
        a1->unk28 = n;
        *(Rec20*)((char*)a1->Edges + 0x14 * n - 0x14) = v;
    }
    ++a1->EdgesIndex;
    ++a1->CurvesNum;
    unsigned int cur44 = a1->EdgesNumBits;
    if (a6 > cur44) {
        a1->EdgesNumBits = a6;
    } else if (a6 == 0) {
        unsigned int bits = twiceAbs(a2) | twiceAbs(a3) | twiceAbs(a4) | twiceAbs(a5);
        unsigned int n = bitLength(bits);
        unsigned int out = cur44;
        if ((unsigned char)cur44 < (unsigned char)n)
            out = (unsigned char)n;
        a1->EdgesNumBits = out;
    }
    a1->Ex += a2 + a4;
    unsigned int r = a3 + a5;
    a1->Ey += (int)r;
    return r;
}
