// name: bhkRefObject::GetBoundsInfo  // src: GUESS (confidence: low) (fills output struct with two vec4s from referencedObject+0x30/+0x40 plus a float, with fallback to a)
// sub_1410b0390: populate transform/bound output struct from sub-object at +0x10
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b0390_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0390_p1 {
    unsigned char _pad_0[0x30];
    unsigned char vertexA[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410b0390_p1) == 0x38, "Struct_1410b0390_p1 layout");
}

namespace {
// Struct_1410b0390_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0390_p2 {
    unsigned char _pad_0[0x40];
    unsigned char vertexB[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410b0390_p2) == 0x48, "Struct_1410b0390_p2 layout");
}

namespace {
// Struct_1410b0390_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0390_a2 {
    unsigned char _pad_0[0x10];
    unsigned char vertexA[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char vertexB[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float cylinderRadius;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b0390_a2) == 0x34, "Struct_1410b0390_a2 layout");
}
extern "C" float hkpCylinderShape_GetCylRadius(void* a);  // 140b42a40
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* self, void* out);  // 141083d00

namespace {
struct Float4 {
    float x, y, z, w;
};
}

extern "C" Float4 DAT_1419ba670;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410b0390(bhkRefObject* self, Struct_1410b0390_a2* info /* src: GUESS (medium) */) {
    bhkConvexShape_GetCinfo(self, info);

    Struct_1410b0390_p1* primaryShape = (Struct_1410b0390_p1*)self->referencedObject;
    const Float4* primaryVector = primaryShape ? (const Float4*)&primaryShape->vertexA : &kVec4_Zero_copy2;
    (*(Float4*)&info->vertexA) = *primaryVector;

    Struct_1410b0390_p2* secondaryShape = (Struct_1410b0390_p2*)self->referencedObject;
    const Float4* secondaryVector = secondaryShape ? (const Float4*)&secondaryShape->vertexB : &kVec4_Zero_copy2;
    (*(Float4*)&info->vertexB) = *secondaryVector;

    hkReferencedObject* shape = self->referencedObject;
    if (shape)
        info->cylinderRadius = hkpCylinderShape_GetCylRadius(shape);
    else
        info->cylinderRadius = 0.0f;
}
