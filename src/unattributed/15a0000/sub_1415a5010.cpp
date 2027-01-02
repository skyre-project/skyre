#include "skd_ints.h"
#include "types/_nested.h"
// name: LookupTableEntryDword30  // src: GUESS (confidence: low) (guarded read of dword +0x30 from 0x38-byte table entry indexed by argument; owning class unknown)
// sub_1415a5010: guarded table lookup; returns dword +0x30 of entry[idx] (0 if none)

namespace {
// Struct_1415a5010_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a5010_entry {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1415a5010_entry) == 0x38, "Struct_1415a5010_entry layout");
}

extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0

extern "C" unsigned int sub_1415a5010(clib::BSTArray<void>* table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    void* guard[3];  // src: GUESS (medium)
    u64 idx = index;
    unsigned int result = 0;  // src: GUESS (medium)
    char* base;  // src: GUESS (medium)
    Struct_1415a5010_entry* entry;  // src: GUESS (medium)
    // Enter/leave a guard object around the table read.
    CompactingStore_Accessor_ctor_e4800(guard);
    result = 0;
    // Table data is only valid when the count field at +0x10 is non-zero.
    if (table->size)
        base = (char*)table->data;
    else
        base = 0;
    entry = (Struct_1415a5010_entry*)(base + idx * 0x38);
    if (entry)
        result = entry->unk30;
    CompactingStore_Accessor_dtor(guard);
    return result;
}
