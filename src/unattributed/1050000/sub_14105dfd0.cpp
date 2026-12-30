// name: GetTableEntryValue  // src: GUESS (confidence: low) (indexes a 64-byte-stride table at self+0x10, looks up key 2 in entry sub-object, returns value+0x10 )
// sub_14105dfd0: table[idx] -> entry; key lookup via sub_141047d80; return result->+0x10 or 0
#include "skd_ints.h"

namespace {
// Struct_14105dfd0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105dfd0_value {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14105dfd0_value) == 0x18, "Struct_14105dfd0_value layout");
}

namespace {
// Struct_14105dfd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105dfd0_entry {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_14105dfd0_entry) == 0x28, "Struct_14105dfd0_entry layout");
}

namespace {
// Struct_14105dfd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105dfd0_self {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14105dfd0_self) == 0x18, "Struct_14105dfd0_self layout");
}
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80: hkpWorldObject::GetProperty

extern "C" unsigned long long sub_14105dfd0(Struct_14105dfd0_self* self /* src: GUESS (low) */, int index /* src: GUESS (medium) */) {
    Struct_14105dfd0_entry* entry = (Struct_14105dfd0_entry*)*(unsigned long long**)((char*)(self->entries) + ((long long)index << 6) + 0x30);  // src: GUESS (medium)
    if (entry) {
        u64 keyOut;  // src: GUESS (low)
        // lookup key 2 relative to the entry's embedded sub-object
        u64* lookup = hkpWorldObject_GetProperty_47d80(&keyOut, (char*)entry + entry->ownerOffset, 2);  // src: GUESS (low) [retyped lookup -> u64*: GUESS (confidence: low), read off the code]
        Struct_14105dfd0_value* value = (Struct_14105dfd0_value*)*lookup;  // src: GUESS (low)
        if (value)
            return value->unk10;
    }
    return 0;
}
