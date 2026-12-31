// BSFaceGenMorphDataHead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenMorphDataHead.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenMorphDataHead.cpp.
#include "types/FaceGenMorphEntry.h"
#include "types/BSFaceGenMorphDataHead.h"
#include "types/BSDynamicTriShape.h"
#include "skd_ints.h"

namespace {
// Struct_140438370_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140438370_this {
    unsigned char _pad_0[0x18];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x10];
    unsigned char unk29;  // 29
    unsigned char _pad_2A[0x10];
    unsigned char unk3A;  // 3A
};
}
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* g);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* g);  // 140ce48c0
extern "C" char* FffTriFileDataS_GetStatMorph(void* a, void* g, unsigned int i);  // 1415a5140
extern "C" char* FffTriFileDataS_GetDiffMorph(void* a, void* g, unsigned int i);  // 1415a4eb0
extern "C" void BSFaceGenMorph_ApplyToBase(void* r, BSDynamicTriShape* p, float f);  // 140437020
extern "C" void BSFaceGenMorph_Apply(void* r, BSDynamicTriShape* p, float f);  // 140436ff0
namespace {
struct G {
    char buf[24];  // src: GUESS (medium)
    G() { CompactingStore_Accessor_ctor_e4800(buf); }
    ~G() { CompactingStore_Accessor_dtor(buf); }
};
static __forceinline void* Classify(BSFaceGenMorphDataHead* self /* src: GUESS (high) */, G& g /* src: GUESS (medium) */, unsigned b /* src: GUESS (medium) */) {
    if (b >= 0xb0) {
        if (b < 0xff) return FffTriFileDataS_GetStatMorph(self->tri, g.buf, b - 0xb0);
        return nullptr;
    }
    return FffTriFileDataS_GetDiffMorph(self->tri, g.buf, b);  // retail 0x14043843e: r8d = b
}
}

// sub_140438370  name: BSFaceGenMorphDataHead::ApplyMorph  // src: LE_MAP (?ApplyMorph@BSFaceGenMorphDataHead@@QBEXW4BS_FACEGEN_MORPH_TYPE@@HPAVNiTriBasedGeom@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 6.6)
// sub_140438370 -- dispatch a (kind, index) slot to its handler: guard g (sub_140ce4800 / sub_140ce48c0); slot byte b read from
// self+0x3a+idx (kind 0, idx<0x10), +0x18+idx (kind 1, idx<0x11), +0x29+idx (kind 2, idx<0x11) or +0x4a (kind 3, idx==0);
// b >= 0xb0 -> r = sub_1415a5140(self->+0x10,&g,b-0xb0) when b<0xff, else r = sub_1415a4eb0(self->+0x10,&g,b); if r: kind3&&idx0 ? sub_140437020 : sub_140436ff0 (r, p, f).
void BSFaceGenMorphDataHead::ApplyMorph(int kind /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */, BSDynamicTriShape* p /* src: GUESS (medium) */, float f /* src: GUESS (medium) */) {
    SKD_FN(140438370);
    G g;
    s64 i = (long long)(int)idx;  // src: GUESS (medium)
    FaceGenMorphEntry* r = nullptr;  // src: GUESS (medium)
    if (kind == 0) {
        if (idx < 0x10) r = (FaceGenMorphEntry*)Classify((BSFaceGenMorphDataHead*)this, g, ((Struct_140438370_this*)((char*)this + i))->unk3A);
    } else if (kind == 1) {
        if (idx < 0x11) r = (FaceGenMorphEntry*)Classify((BSFaceGenMorphDataHead*)this, g, ((Struct_140438370_this*)((char*)this + i))->unk18);
    } else if (kind == 2) {
        if (idx < 0x11) r = (FaceGenMorphEntry*)Classify((BSFaceGenMorphDataHead*)this, g, ((Struct_140438370_this*)((char*)this + i))->unk29);
    } else if (kind == 3) {
        if (idx == 0) r = (FaceGenMorphEntry*)Classify((BSFaceGenMorphDataHead*)this, g, this->unk4A);
    } else {
        return;
    }
    if (r != nullptr) {
        if (kind == 3 && idx == 0)
            BSFaceGenMorph_ApplyToBase(r, p, f);
        else
            BSFaceGenMorph_Apply(r, p, f);
    }
}
