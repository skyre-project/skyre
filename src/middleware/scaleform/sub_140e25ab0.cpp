// name: GFxPathPacker::AddCurve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.624, 1 matched callees agree; declared void GFxPathPacker::AddCurve(int,int,int,int,unsigned int))
// sub_140e25ab0 -- Scaleform path emitter: append a 20-byte record {a2,a3,a4,a5,flag=0} to the record array at
// a1+0x20 (data +0x20, size +0x28, capacity +0x30; filled index at +0x38, total at +0x3c), widen the byte at
// a1+0x44 (max "bit length" of 2*|a2|,2*|a3|,2*|a4|,2*|a5| when a6 == 0, else max with a6 -- a nonzero a6 that is not
// above the current value leaves it alone) and accumulate a2+a4 into +0x14 and a3+a5 into +0x18.
#include "types/GFxPathPacker.h"

namespace {
// Struct_140e25ab0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e25ab0_unk20_el {
    unsigned char edge[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

extern "C" unsigned int sub_140e25ab0(GFxPathPacker* self /* src: GUESS (medium) */, int controlDx /* src: GUESS (medium) */, int controlDy /* src: GUESS (medium) */, int endDx /* src: GUESS (medium) */, int endDy /* src: GUESS (medium) */, unsigned int numBits /* src: GUESS (medium) */) {
    Rec20 v;
    v.a = controlDx;
    v.b = controlDy;
    v.c = endDx;
    v.d = endDy;
    v.flag = 0;
    v.pad[0] = v.pad[1] = v.pad[2] = 0;
    unsigned long long filled = self->EdgesIndex;
    if (filled < self->edgeCount) {
        *(Rec20*)((Struct_140e25ab0_unk20_el*)self->Edges)[filled].edge = v;
    } else {
        unsigned long long cur = self->edgeCount;
        unsigned long long cap = self->unk30;
        unsigned long long n = cur + 1;
        if (n >= cur) {
            if (n >= cap)
                GArrayDataBase_Reserve_2b2d0(&self->Edges, &self->Edges, n + (n >> 2));
        } else if (n < (cap >> 1)) {
            GArrayDataBase_Reserve_2b2d0(&self->Edges, &self->Edges, n);
        }
        self->edgeCount = n;
        *(Rec20*)((char*)self->Edges + 0x14 * n - 0x14) = v;
    }
    ++self->EdgesIndex;
    ++self->CurvesNum;
    unsigned int cur44 = self->EdgesNumBits;
    if (numBits > cur44) {
        self->EdgesNumBits = numBits;
    } else if (numBits == 0) {
        unsigned int bits = twiceAbs(controlDx) | twiceAbs(controlDy) | twiceAbs(endDx) | twiceAbs(endDy);
        unsigned int n = bitLength(bits);
        unsigned int out = cur44;
        if ((unsigned char)cur44 < (unsigned char)n)
            out = (unsigned char)n;
        self->EdgesNumBits = out;
    }
    self->Ex += controlDx + endDx;
    unsigned int r = controlDy + endDy;
    self->Ey += (int)r;
    return r;
}
