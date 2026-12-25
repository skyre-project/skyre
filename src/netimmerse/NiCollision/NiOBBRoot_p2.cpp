// NiOBBRoot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiOBBRoot.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiOBBRoot.cpp.
#include "types/NiTransform.h"
#include "types/NiOBBRoot.h"
extern "C" bool NiTransform_IsDifferent(void* a, void* b);  // 140ef5bc0
namespace {
struct Q16 {
    unsigned v[4];
};
struct Blk {
    Q16 a;
    Q16 b;
    unsigned c0, c1, c2, c3, c4;
};
}

// sub_140f26150  name: NiOBBRoot::Transform  // src: FO4_PDB (NiOBBRoot::Transform, Diaphora partial match (Local affinity, ratio 0.702), agrees with candidate rank 1)
// Compare-and-assign a 0x34-byte block at +0x28 from src; on change bump revision at +0x5c and set dirty flag at +0x18.
void NiOBBRoot::Transform(NiTransform* src__p /* src: FO4_PDB */) {
    SKD_FN(140f26150);
    NiTransform* src = src__p;
    if (NiTransform_IsDifferent(&this->xform, src)) {
        Blk* dst = (Blk*)&this->xform;  // src: GUESS (high) (the block at +0x28 being overwritten)
        dst->a = (*(Q16*)src);
        dst->b = (*(Q16*)&src->rotate.entry[1][1]);
        dst->c0 = *(unsigned int*)&src->rotate.entry[2][2];
        dst->c1 = *(unsigned int*)&src->translate.x;
        dst->c2 = *(unsigned int*)&src->translate.y;
        dst->c3 = *(unsigned int*)&src->translate.z;
        dst->c4 = *(unsigned int*)&src->scale;
        ++this->changeStamp;  // revision bump on change
        this->transformChanged = true;  // dirty flag
    }
}
