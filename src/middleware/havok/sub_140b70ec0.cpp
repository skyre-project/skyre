// name: hkpPairCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +40 of hkpConstraintCollisionFilter, hkpPairCollisionFilter; the class has there hkpPairCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140b70ec0: if this->+0x30 is null or the virtual call at +0x28 yields a nonzero byte, *out = 1; else *out = 0. Returns out.
#include "types/hkpPairCollisionFilter.h"
#include "second_base.h"

namespace {
// Struct_140b70ec0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b70ec0_p {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_140b70ec0_p) == 0x30, "Struct_140b70ec0_p layout");
}

extern "C" char* sub_140b70ec0(void* basePart, char* out) {
    const WholeObject<hkpPairCollisionFilter, 0x28> self(basePart);  // called through the hkpRayCollidableFilter part at 28
    char tmp;
    Struct_140b70ec0_p* p = (Struct_140b70ec0_p*)self->childFilter;
    if (!p) {
        *out = 1;
        return out;
    }
    char* r = (*(char* (**)(char*, char*))(p->unk28 + 8))((char*)&p->unk28, &tmp);
    if (*r) {
        *out = 1;
        return out;
    }
    *out = 0;
    return out;
}
