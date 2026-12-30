// name: bhkConvexTransformShape::GetTransformInfo  // src: GUESS (confidence: low) (fills out-struct with wrapped shape pointer at +8 and a 64-byte matrix at +0x10 from referenced obje)
// sub_1410ad330: calls sub_141083d00, stores *(a1+0x10)->+0x30 into a2+8, copies 64 bytes from (a1+0x10)+0x40 or DAT_14325a850 into a2+0x10.
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ad330_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad330_src_2 {
    float unk00;  // 00
};
static_assert(sizeof(Struct_1410ad330_src_2) == 0x4, "Struct_1410ad330_src_2 layout");
}

namespace {
// Struct_1410ad330_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad330_refBase {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ad330_refBase) == 0x48, "Struct_1410ad330_refBase layout");
}

namespace {
// Struct_1410ad330_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad330_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_1410ad330_src) == 0x34, "Struct_1410ad330_src layout");
}

namespace {
// Struct_1410ad330_refTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad330_refTarget {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1410ad330_refTarget) == 0x38, "Struct_1410ad330_refTarget layout");
}

namespace {
// Struct_1410ad330_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad330_dst {
    unsigned char _pad_0[0x8];
    void* refTarget;                        // 08  src: GUESS (low)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ad330_dst) == 0x48, "Struct_1410ad330_dst layout");
}

extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* self, void* out);  // 141083d00
extern "C" char DAT_14325a850[];

extern "C" void* sub_1410ad330(bhkRefObject* self, Struct_1410ad330_dst* dst /* src: GUESS (medium) */) {
    Struct_1410ad330_src* src;  // src: GUESS (medium)
    bhkConvexShape_GetCinfo(self, dst);
    Struct_1410ad330_refTarget* refTarget = (Struct_1410ad330_refTarget*)self->referencedObject;  // src: GUESS (low)
    if (refTarget)
        refTarget = (Struct_1410ad330_refTarget*)refTarget->unk30;
    dst->refTarget = refTarget;
    Struct_1410ad330_refBase* refBase = (Struct_1410ad330_refBase*)self->referencedObject;  // src: GUESS (medium)
    // Copy 64 bytes from the referenced object's block, or from the global fallback when it is null.
    if (refBase)
        src = (Struct_1410ad330_src*)&refBase->unk40;
    else
        src = (Struct_1410ad330_src*)hkTransformIdentity;
    _mm_storeu_ps((float*)&dst->unk10, _mm_loadu_ps(&((Struct_1410ad330_src_2*)src)->unk00));
    _mm_storeu_ps((float*)&dst->unk20, _mm_loadu_ps(&src->unk10));
    _mm_storeu_ps((float*)&dst->unk30, _mm_loadu_ps(&src->unk20));
    _mm_storeu_ps((float*)&dst->unk40, _mm_loadu_ps(&src->unk30));
    return src;  // src: GUESS (low)
}
