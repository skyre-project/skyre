// name: GetLockedTableEntry  // src: GUESS (confidence: low) (indexes owner+0x18 table by 0x30-byte records under a scoped lock guard, fallback alloc)
// Returns entry a2 (0x30-byte records) from the table at a1+0x18 (if a1+0x28 nonzero), or a fallback alloc when null.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1415a5270_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a5270_owner {
    unsigned char _pad_0[0x18];
    void* table;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1415a5270_owner) == 0x30, "Struct_1415a5270_owner layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0

namespace {
struct Guard {
    void* v[4];
    __forceinline Guard() { CompactingStore_Accessor_ctor_e4800(v); }
    __forceinline ~Guard() { CompactingStore_Accessor_dtor(v); }
};
}

extern "C" void* sub_1415a5270(Struct_1415a5270_owner* owner /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    Guard tableLock;  // src: GUESS (medium) scoped lock held while the record is read
    u64 recordIndex = index;  // src: GUESS (medium) index widened to 64 bits for the offset
    char* table = 0;  // src: GUESS (medium) table base is only set when the count at +0x28 is nonzero
    if (owner->count)
        table = (char*)owner->table;
    char* entry = table + recordIndex * 0x30;  // src: GUESS (medium) 0x30-byte record
    if (!entry)
        entry = (char*)InputEvent_QUserEvent_7eed0();  // fallback allocation when no record (src: GUESS (low))
    return entry;  // src: GUESS (low)
}
