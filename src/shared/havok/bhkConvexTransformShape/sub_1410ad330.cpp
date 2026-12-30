// name: bhkConvexTransformShape::GetTransformInfo  // src: GUESS (confidence: low) (fills out-struct with wrapped shape pointer at +8 and a 64-byte matrix at +0x10 from referenced obje)
// sub_1410ad330: calls sub_141083d00, stores *(a1+0x10)->+0x30 into a2+8, copies 64 bytes from (a1+0x10)+0x40 or DAT_14325a850 into a2+0x10.
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ad330_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad330_src_2 {
    float rowX;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ad330_src_2) == 0x4, "Struct_1410ad330_src_2 layout");
}

namespace {
// Struct_1410ad330_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad330_refBase {
    unsigned char _pad_0[0x40];
    unsigned char transform[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad330_refBase) == 0x48, "Struct_1410ad330_refBase layout");
}

namespace {
// Struct_1410ad330_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad330_src {
    unsigned char _pad_0[0x10];
    float rowY;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    float rowZ;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float translation;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad330_src) == 0x34, "Struct_1410ad330_src layout");
}

namespace {
// Struct_1410ad330_refTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad330_refTarget {
    unsigned char _pad_0[0x30];
    char* childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad330_refTarget) == 0x38, "Struct_1410ad330_refTarget layout");
}

namespace {
// Struct_1410ad330_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad330_dst {
    unsigned char _pad_0[0x8];
    void* refTarget;                        // 08  src: GUESS (low)
    unsigned char rowX[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char rowY[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char rowZ[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char translation[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
        refTarget = (Struct_1410ad330_refTarget*)refTarget->childShape;
    dst->refTarget = refTarget;
    Struct_1410ad330_refBase* refBase = (Struct_1410ad330_refBase*)self->referencedObject;  // src: GUESS (medium)
    // Copy 64 bytes from the referenced object's block, or from the global fallback when it is null.
    if (refBase)
        src = (Struct_1410ad330_src*)&refBase->transform;
    else
        src = (Struct_1410ad330_src*)hkTransformIdentity;
    _mm_storeu_ps((float*)&dst->rowX, _mm_loadu_ps(&((Struct_1410ad330_src_2*)src)->rowX));
    _mm_storeu_ps((float*)&dst->rowY, _mm_loadu_ps(&src->rowY));
    _mm_storeu_ps((float*)&dst->rowZ, _mm_loadu_ps(&src->rowZ));
    _mm_storeu_ps((float*)&dst->translation, _mm_loadu_ps(&src->translation));
    return src;  // src: GUESS (low)
}
