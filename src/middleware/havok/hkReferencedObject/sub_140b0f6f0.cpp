// name: hkbFootIkModifier::InternalLegData::operator=  // src: GUESS (confidence: low) (copies the vectors and numbers of a leg's internal data; the copy constructor uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>

namespace {
// Struct_140b0f6f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0f6f0_a1 {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    void* reference;                        // 68  src: GUESS (low)
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned short unk90;               // 90
    unsigned short unk92;               // 92
    unsigned short unk94;               // 94
    unsigned char unk96;                // 96
    unsigned char unk97;                // 97
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_140b0f6f0_a1) == 0xA0, "Struct_140b0f6f0_a1 layout");
}

namespace {
// Struct_140b0f6f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0f6f0_a2 {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    void* reference;                        // 68  src: GUESS (low)
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned short unk90;               // 90
    unsigned short unk92;               // 92
    unsigned short unk94;               // 94
    unsigned char unk96;                // 96
    unsigned char unk97;                // 97
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_140b0f6f0_a2) == 0xA0, "Struct_140b0f6f0_a2 layout");
}

struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// Copy-assign 0x99-byte record: 16B block copy, refcounted ptr at +0x68 (addref src, release dst), field copies; returns dst.
extern "C" char* sub_140b0f6f0(Struct_140b0f6f0_a1* self /* src: GUESS (medium) */, Struct_140b0f6f0_a2* object /* src: GUESS (low) */) {
    (*(__m128*)&self->unk00) = *(__m128*)&object->unk00;
    (*(__m128*)&self->unk10) = *(__m128*)&object->unk10;
    (*(__m128*)&self->unk20) = *(__m128*)&object->unk20;
    (*(__m128*)&self->unk30) = *(__m128*)&object->unk30;
    (*(__m128*)&self->unk40) = *(__m128*)&object->unk40;
    (*(__m128*)&self->unk50) = *(__m128*)&object->unk50;
    self->unk60 = object->unk60;
    char* unk68 = (char*)object->reference;
    if (unk68)
        hkReferencedObject_AddReference(unk68);
    char* oldObject = (char*)self->reference;
    if (oldObject)
        hkReferencedObject_RemoveReference((RefObj*)oldObject);
    self->reference = unk68;
    self->unk70 = object->unk70;
    self->unk74 = object->unk74;
    self->unk78 = object->unk78;
    self->unk7C = object->unk7C;
    self->unk80 = object->unk80;
    self->unk84 = object->unk84;
    self->unk88 = object->unk88;
    self->unk8C = object->unk8C;
    self->unk90 = object->unk90;
    self->unk92 = object->unk92;
    self->unk94 = object->unk94;
    self->unk96 = object->unk96;
    self->unk97 = object->unk97;
    self->unk98 = object->unk98;
    return (char*)self;
}
