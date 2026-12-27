// name: GCompoundShape::ExpandPathBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721; declared void GCompoundShape::ExpandPathBounds(GCompoundShape::SPath const &,float *,float *,float *,float *))
// sub_140e62d40: min/max range accumulation over a block-indexed table of float pairs
#include <windows.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e62d40_a1_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e62d40_a1_b {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140e62d40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e62d40_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140e62d40_a1) == 0x10, "Struct_140e62d40_a1 layout");
}
struct Rng {
    float lo;
    float hi;
};
extern "C" void sub_140e62d40(Struct_140e62d40_a1* a1, float* a2, float* a3, float* a4, float* a5) {
    for (unsigned i = 0; i < a1->unk08; ++i) {
        unsigned idx = a1->unk0C + i;
        unsigned char ent = idx;
        Rng* blk = ((Rng**)(((Struct_140e62d40_a1_b*)(*(char**)a1))->unk20))[(size_t)(idx >> 8)];
        Rng* e = blk + ent;
        if (*a2 > e->lo) *a2 = e->lo;
        if (*a3 > e->hi) *a3 = e->hi;
        if (e->lo > *a4) *a4 = e->lo;
        if (e->hi > *a5) *a5 = e->hi;
    }
}
