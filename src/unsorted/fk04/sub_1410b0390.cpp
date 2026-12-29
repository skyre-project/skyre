// name: bhkRefObject::GetBoundsInfo  // src: GUESS (confidence: low) (fills output struct with two vec4s from referencedObject+0x30/+0x40 plus a float, with fallback to a)
// sub_1410b0390: populate transform/bound output struct from sub-object at +0x10
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b0390_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0390_p1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b0390_p1) == 0x38, "Struct_1410b0390_p1 layout");
}

namespace {
// Struct_1410b0390_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0390_p2 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b0390_p2) == 0x48, "Struct_1410b0390_p2 layout");
}

namespace {
// Struct_1410b0390_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0390_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    float unk30;                        // 30
};
static_assert(sizeof(Struct_1410b0390_a2) == 0x34, "Struct_1410b0390_a2 layout");
}
extern "C" float hkpCylinderShape_GetCylRadius(void* a);  // 140b42a40
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* a1, void* a2);  // 141083d00

namespace {
struct Float4 {
    float x, y, z, w;
};
}

extern "C" Float4 DAT_1419ba670;

extern "C" void sub_1410b0390(bhkRefObject* self, Struct_1410b0390_a2* a2) {
    bhkConvexShape_GetCinfo(self, a2);

    Struct_1410b0390_p1* p1 = (Struct_1410b0390_p1*)self->referencedObject;
    const Float4* s1 = p1 ? (const Float4*)&p1->unk30 : &kVec4_Zero_copy2;
    (*(Float4*)&a2->unk10) = *s1;

    Struct_1410b0390_p2* p2 = (Struct_1410b0390_p2*)self->referencedObject;
    const Float4* s2 = p2 ? (const Float4*)&p2->unk40 : &kVec4_Zero_copy2;
    (*(Float4*)&a2->unk20) = *s2;

    hkReferencedObject* p3 = self->referencedObject;
    if (p3)
        a2->unk30 = hkpCylinderShape_GetCylRadius(p3);
    else
        a2->unk30 = 0.0f;
}
