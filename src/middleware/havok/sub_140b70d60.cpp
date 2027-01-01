// name: hkpPairCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpConstraintCollisionFilter, hkpPairCollisionFilter; the class has there hkpPairCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// Probes a sub-object at this+0x40 via vtable slot +8; writes *a2 = (missing || result byte != 0) ? 1 : 0 and returns a2.
#include "types/hkpPairCollisionFilter.h"
#include "second_base.h"

namespace {
// Struct_140b70d60_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b70d60_unk18 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b70d60_unk18) == 0x10, "Struct_140b70d60_unk18 layout");
}

namespace {
struct Struct_140b70d60_v;
}

namespace {
// Struct_140b70d60_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b70d60_v {
    unsigned char _pad_0[0x18];
    Struct_140b70d60_unk18* unk18;  // 18
};
static_assert(sizeof(Struct_140b70d60_v) == 0x20, "Struct_140b70d60_v layout");
}
extern "C" char* sub_140b70d60(void* basePart, unsigned char* out /* src: GUESS (medium) */, void* input, void* extA /* src: GUESS (medium) */, void* extB /* src: GUESS (medium) */, void* container, unsigned key) {
    const WholeObject<hkpPairCollisionFilter, 0x18> self(basePart);  // called through the hkpShapeCollectionFilter part at 18
    typedef char* (*VF)(void*, char*, void*, void*, void*, void*, unsigned);
    Struct_140b70d60_v* v = (Struct_140b70d60_v*)self->childFilter;
    if (v) {
        char enabledStorage;
        char* r = (*(VF*)(v->unk18)->unk08)(&v->unk18, &enabledStorage, input, extA, extB, container, key);
        if (!*r) {
            *out = 0;
            return (char*)out;
        }
    }
    *out = 1;
    return (char*)out;
}
