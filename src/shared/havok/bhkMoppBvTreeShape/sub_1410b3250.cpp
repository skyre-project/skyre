// name: bhkMoppBvTreeShape::GetCollisionInfo  // src: GUESS (confidence: low) (fills a dest struct from base call, copies child field +0x70, computes scale ratio of +0x28/+0x70)
// sub_1410b3250: calls sub_14108a330, stores a1->[0x10]->[0x70] into a2->[0x10], and sets a2->[0x18] = ratio of [0x28]/[0x70] fields
#include "types/Struct_14108a330.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_1410b3250_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b3250_refObj {
    unsigned char _pad_0[0x70];
    long long auxValue;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b3250_refObj) == 0x78, "Struct_1410b3250_refObj layout");
}

namespace {
// Struct_1410b3250_denom70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b3250_denom70 {
    unsigned char _pad_0[0x10];
    float offsetScale;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410b3250_denom70) == 0x18, "Struct_1410b3250_denom70 layout");
}

namespace {
// Struct_1410b3250_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b3250_ref {
    unsigned char _pad_0[0x28];
    long long numeratorObj;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x40];
    long long moppCode;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b3250_ref) == 0x78, "Struct_1410b3250_ref layout");
}
extern "C" long long bhkBvTreeShape_CopyCinfo(bhkRefObject* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 14108a330

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410b3250(bhkRefObject* self /* src: GUESS (medium) */, Struct_14108a330* dest /* src: GUESS (low) */) {
    bhkBvTreeShape_CopyCinfo(self, dest);
    // hkReferencedObject layout not available here; accessed by raw offset
    Struct_1410b3250_refObj* refObj = (Struct_1410b3250_refObj*)self->referencedObject;  // src: GUESS (medium)
    long long auxValue;  // src: GUESS (medium)
    if (refObj)
        auxValue = refObj->auxValue;
    else
        auxValue = 0;
    dest->unk10 = auxValue;
    Struct_1410b3250_ref* ref = (Struct_1410b3250_ref*)self->referencedObject;  // src: GUESS (medium)
    if (ref) {
        Struct_1410b3250_denom70* numeratorObj = (Struct_1410b3250_denom70*)ref->numeratorObj;  // src: GUESS (medium)
        if (numeratorObj) {
            Struct_1410b3250_denom70* denom70 = (Struct_1410b3250_denom70*)ref->moppCode;  // src: GUESS (medium)
            if (denom70)
                dest->unk18 = numeratorObj->offsetScale / denom70->offsetScale;
        }
    }
    return (long long)ref;
}
