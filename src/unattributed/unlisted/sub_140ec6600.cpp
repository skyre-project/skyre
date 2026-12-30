// name: GetTableEntryPair  // src: GUESS (confidence: low) (reads 16-byte record at idx from this+0x30, gated on this+0x48 non-null; owning class unknown)
#include "skd_ints.h"
// sub_140ec6600 -- fetch the two pointers of table entry `idx` (16-byte records at this+0x30) into
// *a and *b; returns false when the table (this+0x48) is unset.

namespace {
// Struct_140ec6600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec6600_self {
    unsigned char _pad_0[0x30];
    void* entries;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    void* validMarker;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec6600_self) == 0x50, "Struct_140ec6600_self layout");
}

namespace {
// Struct_140ec6600_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec6600_entry {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140ec6600_entry) == 0x10, "Struct_140ec6600_entry layout");
}
extern "C" bool sub_140ec6600(Struct_140ec6600_self* self, s64* first /* src: GUESS (medium) */, s64* second /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    // Table is considered valid only when the pointer at +0x48 is non-null.
    if (self->validMarker) {
        Struct_140ec6600_entry* entry = (Struct_140ec6600_entry*)((char*)self->entries + ((unsigned long long)idx << 4));  // src: GUESS (medium)
        *first = entry->unk00;
        *second = entry->unk08;
        return true;
    }
    return false;
}
