#include "skd_ints.h"

namespace {
// Struct_1415a5210_table_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a5210_table_el {
    unsigned char record[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1415a5210_table_el) == 0x30, "Struct_1415a5210_table_el layout");
}
// name: GetLockedTableEntryValue  // src: GUESS (confidence: low) (brackets table reads with lock/unlock calls, indexes 0x30-byte records, returns dword at +0x10)

namespace {
// Struct_1415a5210_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a5210_entry {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415a5210_entry) == 0x18, "Struct_1415a5210_entry layout");
}

namespace {
// Struct_1415a5210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a5210_self {
    unsigned char _pad_0[0x18];
    unsigned long long table;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1415a5210_self) == 0x30, "Struct_1415a5210_self layout");
}
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0

// sub_1415a5210: fetch dword at +0x10 of table[a2] (stride 0x30) at a1+0x18, count at a1+0x28; 0 if none
extern "C" unsigned int sub_1415a5210(Struct_1415a5210_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    long long guard[3];  // src: GUESS (low) scratch block passed to sub_140ce4800/sub_140ce48c0
    CompactingStore_Accessor_ctor_e4800(guard);
    unsigned int result = 0;  // src: GUESS (medium) value returned to the caller
    Struct_1415a5210_table_el* table = 0;  // src: GUESS (low) base pointer, valid only when count at +0x28 is nonzero
    if (self->count)
        table = (Struct_1415a5210_table_el*)self->table;
    u64 index64 = index;  // src: GUESS (low) widened index for the stride multiply
    Struct_1415a5210_entry* entry = (Struct_1415a5210_entry*)table[index64].record;  // src: GUESS (low) 0x30-byte table record
    if (entry)
        result = entry->unk10;
    CompactingStore_Accessor_dtor(guard);
    return result;
}
