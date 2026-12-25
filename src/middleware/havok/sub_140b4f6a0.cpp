// name: hkpPrismaticConstraintData::hkpPrismaticConstraintData_140b4f6a0  // src: EXE (constructor, RTTI: sets the vtable of hkpPrismaticConstraintData and the reference count)
#include <intrin.h>

namespace {
// Struct_140b4f6a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4f6a0_a2 {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;                 // A0
    unsigned short unkA4;               // A4
    unsigned short unkA6;               // A6
    unsigned short unkA8;               // A8
    unsigned char unkAA;                // AA
    unsigned char unkAB;                // AB
    unsigned char unkAC;                // AC
    unsigned char _pad_AD[0x3];
};
static_assert(sizeof(Struct_140b4f6a0_a2) == 0xB0, "Struct_140b4f6a0_a2 layout");
}

namespace {
// Struct_140b4f6a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4f6a0_a1 {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;                 // A0
    unsigned short unkA4;               // A4
    unsigned short unkA6;               // A6
    unsigned short unkA8;               // A8
    unsigned char unkAA;                // AA
    unsigned char unkAB;                // AB
    unsigned char unkAC;                // AC
    unsigned char _pad_AD[0x3];
};
static_assert(sizeof(Struct_140b4f6a0_a1) == 0xB0, "Struct_140b4f6a0_a1 layout");
}
// sub_140b4f6a0: copy a 0xAD-byte record field by field (movaps x10, dword, 3 words, 3 bytes); returns dst.
extern "C" char* sub_140b4f6a0(Struct_140b4f6a0_a1* self, const Struct_140b4f6a0_a2* object /* src: GUESS (low) */) {
    for (int o = 0; o < 0xA0; o += 0x10)
        *(__m128*)((char*)self + o) = *(const __m128*)((const char*)object + o);
    self->unkA0 = object->unkA0;
    self->unkA4 = object->unkA4;
    self->unkA6 = object->unkA6;
    self->unkA8 = object->unkA8;
    self->unkAA = object->unkAA;
    self->unkAB = object->unkAB;
    self->unkAC = object->unkAC;
    return (char*)self;
}
