// name: ObjectRecord::ObjectRecord  // src: GUESS (confidence: low) (stores vtable at +0x00, writes sentinel defaults to every field, returns self; class unidentified)
// sub_140b5dca0 -- small record ctor (hk-style): copies args, init sub-object at +0x30, sentinel fields
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

namespace {
// Struct_140b5dca0_subRec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5dca0_subRec_2 {
    unsigned char _pad_0[0x5];
    unsigned char unk05[0x3];  // 05  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5dca0_subRec_2) == 0x8, "Struct_140b5dca0_subRec_2 layout");
}

namespace {
// Struct_140b5dca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5dca0_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    long long shape;  // +10  src: GUESS (low)
    long long unk18;  // +18
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned short unk22;               // 22
    unsigned char collidable;                // 24  src: GUESS (low)
    unsigned char _pad_25[0x43];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
    long long unk70;  // +70
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
};
static_assert(sizeof(Struct_140b5dca0_self) == 0x80, "Struct_140b5dca0_self layout");
}

namespace {
// Struct_140b5dca0_subRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5dca0_subRec {
    unsigned int unk00;                 // 00
    unsigned char objectType;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b5dca0_subRec) == 0xC, "Struct_140b5dca0_subRec layout");
}
extern "C" void* hkpCollidable_BoundingVolumeData_ctor(void* p);  // 140b3b520
extern "C" void* sub_140b5dca0(Struct_140b5dca0_self* self /* src: GUESS (medium) (object written field by field) */, s64 vtbl /* src: GUESS (low) (stored at +0x00) */, long long b /* src: GUESS (low) (stored at +0x10) */, unsigned char d /* src: GUESS (low) (stored byte at +0x28) */) {
    *(long long*)self = vtbl;
    Struct_140b5dca0_subRec* subRec = (Struct_140b5dca0_subRec*)&self->collidable;  // src: GUESS (medium) (sub-record base used for byte/dword fields)
    self->shape = b;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk08 = 0xffffffffu;
    subRec->unk00 = 0;
    subRec->objectType = d;
    subRec->unk08 = 0;
    *(unsigned short*)((Struct_140b5dca0_subRec_2*)subRec)->unk05 = 0xff7f;
    hkpCollidable_BoundingVolumeData_ctor((long long*)self + 6);  // src: GUESS (low)
    self->unk68 = 0xbf800000u;
    *((char*)((Struct_140b5dca0_subRec_2*)subRec)->unk05) = (unsigned char)(unsigned long long)self - (unsigned char)(unsigned long long)subRec;
    self->unk22 = 0;
    self->unk21 = 8;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk7C = 0x80000000u;
    return self;  // src: GUESS (low)
}
