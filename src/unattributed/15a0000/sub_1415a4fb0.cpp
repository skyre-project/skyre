// name: LockedArray_GetDwordAtIndex  // src: GUESS (confidence: low) (scoped lock around indexed 0x38-stride record read of dword at +0x34, returns 0 when absent)
// sub_1415a4fb0: guarded lookup of dword at +0x34 of record[a2] (stride 0x38); 0 if absent
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1415a4fb0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a4fb0_record {
    unsigned char _pad_0[0x34];
    unsigned int unk34;  // 34
};
static_assert(sizeof(Struct_1415a4fb0_record) == 0x38, "Struct_1415a4fb0_record layout");
}
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0

extern "C" unsigned int sub_1415a4fb0(clib::BSTArray<void>* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    long long guard[3];  // src: GUESS (medium) scoped lock/guard, ctor/dtor pair below
    s64 idx = index;  // src: GUESS (medium) widened index
    CompactingStore_Accessor_ctor_e4800(guard);
    unsigned int result = 0;  // src: GUESS (high) 0 when record is absent
    long long base = container->size ? (long long)container->data : 0;  // src: GUESS (medium) array base, count at +0x10
    Struct_1415a4fb0_record* record = (Struct_1415a4fb0_record*)(base + 0x38 * idx);  // src: GUESS (medium) record start, stride 0x38
    if (record)
        result = record->unk34;
    CompactingStore_Accessor_dtor(guard);
    return result;
}
