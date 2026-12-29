// name: hkPackedNiTriStripsShape::hkPackedNiTriStripsShape  // src: EXE (constructor, RTTI: sets the vtable of hkPackedNiTriStripsShape)
// Constructs hkPackedNiTriStripsShape at a1 from source record a2; returns a1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141086410_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141086410_v4 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141086410_v4) == 0xC, "Struct_141086410_v4 layout");
}

namespace {
// Struct_141086410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141086410_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x47];
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    void* unk98;                        // 98
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    int unkB0;                          // B0
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_141086410_a1) == 0xB8, "Struct_141086410_a1 layout");
}

namespace {
// Struct_141086410_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141086410_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141086410_a2) == 0x28, "Struct_141086410_a2 layout");
}

extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" char DAT_141a84020[];
extern "C" char DAT_141a84098[];
extern "C" char DAT_141a04870[];
extern "C" char DAT_141a04880[];

extern "C" char* sub_141086410(Struct_141086410_a1* self, Struct_141086410_a2* cinfo /* src: GUESS (medium) */) {
    hkpShapeCollection_ctor((char*)self, (char*)0x20, (char*)3);
    self->unk00 = hkPackedNiTriStripsShape_vftable;
    self->unk20 = hkPackedNiTriStripsShape_vftable_20;
    self->unk98 = 0;
    Struct_141086410_v4* unk08 = (Struct_141086410_v4*)cinfo->unk08;
    if (unk08) {
        _InterlockedIncrement((volatile long*)&unk08->unk08);
        self->unk98 = unk08;
    }
    self->unkB0 = cinfo->unk10;
    _mm_storeu_si128((__m128i*)&self->unkA0, _mm_loadu_si128((const __m128i*)&cinfo->unk20));
    _mm_storeu_si128((__m128i*)&self->unk70, _mm_load_si128((const __m128i*)kVec4_3p40282e38_3p40282e38_3p40282e38_0));
    _mm_storeu_si128((__m128i*)&self->unk80, _mm_load_si128((const __m128i*)kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0));
    self->unk28 = 1;
    return (char*)self;
}
