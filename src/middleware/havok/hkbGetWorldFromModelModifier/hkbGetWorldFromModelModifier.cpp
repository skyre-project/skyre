// hkbGetWorldFromModelModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbGetWorldFromModelModifier.h
#include "types/hkbGetWorldFromModelModifier.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140b107e0_p1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b107e0_p1_2 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140b107e0_p1_2) == 0x16, "Struct_140b107e0_p1_2 layout");
}
namespace {
// Struct_140b107e0_p2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b107e0_p2_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b107e0_p2_2) == 0x18, "Struct_140b107e0_p2_2 layout");
}
namespace {
// Struct_140b107e0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as hkbGetWorldFromModelModifier by the code it comes from or goes to, field names from there)
struct Struct_140b107e0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char translationOut[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char rotationOut[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b107e0_a1) == 0x68, "Struct_140b107e0_a1 layout");
}
namespace {
// Struct_140b107e0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b107e0_p2 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140b107e0_p2) == 0x16, "Struct_140b107e0_p2 layout");
}
namespace {
struct Struct_140b107e0_p1;
}
namespace {
// Struct_140b107e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b107e0_a3 {
    Struct_140b107e0_p1* unk00;  // 00
};
static_assert(sizeof(Struct_140b107e0_a3) == 0x8, "Struct_140b107e0_a3 layout");
}

// sub_140b107e0  name: hkbGetWorldFromModelModifier::modify  // src: LE_MAP (?modify@hkbGetWorldFromModelModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbGetWorldFromModelModifier)
// Copies two 16-byte aligned vectors from a relative offset in *a3 to a1 + 0x50 and a1 + 0x60.
void hkbGetWorldFromModelModifier::modify_140b107e0(void* context, void* output__p) {
    SKD_FN(140b107e0);
    Struct_140b107e0_a1* self = (Struct_140b107e0_a1*)this;
    Struct_140b107e0_a3* output = (Struct_140b107e0_a3*)output__p;
    (void)context;
    Struct_140b107e0_p1_2* p1 = (Struct_140b107e0_p1_2*)output->unk00;
    (*(__m128*)&self->translationOut) = *(__m128*)(p1->unk14 + (char*)p1);
    _ReadWriteBarrier();
    Struct_140b107e0_p2* p2 = (Struct_140b107e0_p2*)output->unk00;
    *(__m128*)&self->rotationOut = *(__m128*)((int16_t)p2->unk14 + (char*)((Struct_140b107e0_p2_2*)p2)->unk10);
}
