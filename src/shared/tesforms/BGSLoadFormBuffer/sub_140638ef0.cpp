// name: BSScatterTable_Entry::BSScatterTable_Entry  // src: GUESS (confidence: low) (zeroes count and size fields, sets sentinel pointer to empty-table marker, returns this; element cto)
// sub_140638ef0 -- empty scatter table constructor (element ctor of sub_1406388c0; not in the function list --
// read from the bytes): +0x0c/+0x14 = 0, sentinel +0x18 = DAT_1420b56a8, entries +0x28 null; returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140638ef0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140638ef0_self_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140638ef0_self_2) == 0x10, "Struct_140638ef0_self_2 layout");
}

namespace {
// Struct_140638ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140638ef0_self {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140638ef0_self) == 0x30, "Struct_140638ef0_self layout");
}
extern "C" char DAT_1420b56a8[];

extern "C" char* sub_140638ef0(Struct_140638ef0_self* self) {
    self->sentinel = g_BSScatterTable_Entry_ctor_data;
    *(unsigned long long*)((Struct_140638ef0_self_2*)self)->unk0C = 0;
    self->unk14 = 0;
    self->unk28 = 0;
    return (char*)self;
}
