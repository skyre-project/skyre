// name: BSScatterTable_Entry::BSScatterTable_Entry  // src: GUESS (confidence: low) (zeroes count and size fields, sets sentinel pointer to empty-table marker, returns this; element cto)
// sub_140638ef0 -- empty scatter table constructor (element ctor of sub_1406388c0; not in the function list --
// read from the bytes): +0x0c/+0x14 = 0, sentinel +0x18 = DAT_1420b56a8, entries +0x28 null; returns this.
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_140638ef0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140638ef0_self_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140638ef0_self_2) == 0x10, "Struct_140638ef0_self_2 layout");
}

extern "C" char DAT_1420b56a8[];

extern "C" char* sub_140638ef0(clib::BSTScatterTable* self) {
    self->sentinel = g_BSScatterTable_Entry_ctor_data;
    *(unsigned long long*)((Struct_140638ef0_self_2*)self)->unk0C = 0;
    self->good = 0;
    self->entries = 0;
    return (char*)self;
}
