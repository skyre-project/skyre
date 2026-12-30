// hkbSetWorldFromModelModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbSetWorldFromModelModifier.h
#include "types/hkbSetWorldFromModelModifier.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140b18e50_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b18e50_base {
    unsigned char _pad_0[0x14];
    short worldFromModelOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b18e50_base) == 0x16, "Struct_140b18e50_base layout");
}
namespace {
// Struct_140b18e50_a1: the part of an object this function uses; src: SHAPE (a view, used as hkbSetWorldFromModelModifier by the code it comes from or goes to, field names from there)
struct Struct_140b18e50_a1 {
    unsigned char _pad_0[0x50];
    unsigned char translation[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char rotation[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b18e50_a1) == 0x68, "Struct_140b18e50_a1 layout");
}
namespace {
// Struct_140b18e50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b18e50_a3 {
    void* poseData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140b18e50_a3) == 0x8, "Struct_140b18e50_a3 layout");
}

// sub_140b18e50  name: hkbSetWorldFromModelModifier::modify  // src: LE_MAP (?modify@hkbSetWorldFromModelModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbSetWorldFromModelModifier)
// sub_140b18e50: conditionally copies two 16-byte fields (+0x50, +0x60) into a relative offset target
void hkbSetWorldFromModelModifier::modify_140b18e50(void* context, void* output__p) {
    SKD_FN(140b18e50);
    const Struct_140b18e50_a1* self = (const Struct_140b18e50_a1*)this;
    Struct_140b18e50_a3* output = (Struct_140b18e50_a3*)output__p;
    (void)context;
    if (((const char*)self)[0x70]) {
        Struct_140b18e50_base* base = (Struct_140b18e50_base*)output->poseData;
        *(__m128*)((char*)base + base->worldFromModelOffset) = *(__m128*)self->translation;
    }
    if (((const char*)self)[0x71]) {
        Struct_140b18e50_base* base = (Struct_140b18e50_base*)output->poseData;
        *(__m128*)((char*)base + base->worldFromModelOffset + 0x10) = *(__m128*)self->rotation;
    }
}
