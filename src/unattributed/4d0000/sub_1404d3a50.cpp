// name: BSTArray_AppendRecord24  // src: GUESS (confidence: medium) (reserves a 0x18-byte slot via ReserveSlot, copies the record fields in, returns the index or -1)
// sub_1404d3a50: BSTArray-style insert of a 24-byte record; returns slot index or -1.
#include "types/Struct_1404d1710.h"
#include "types/_nested.h"

namespace {
// Struct_1404d3a50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d3a50_slot {
    void* primaryKey;                        // 00  src: GUESS (medium)
    unsigned short secondaryKey;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int tertiaryKey;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d3a50_slot) == 0x18, "Struct_1404d3a50_slot layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vtbl;
    void* self;
};
}

extern "C" unsigned sub_1404d3a50(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_1404d1710* record /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, ((char*)array)};  // src: GUESS (medium)
    unsigned idx = BSTArrayBase_AddUninitialized(&array->size, &fn,
                                                 array->capacity, 0x18);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) {
        Struct_1404d3a50_slot* slot = &((Struct_1404d3a50_slot*)(*(char**)array))[(size_t)idx];  // src: GUESS (medium)
        slot->primaryKey = (void*)record->primaryKey;
        slot->secondaryKey = record->secondaryKey;
        slot->tertiaryKey = record->tertiaryKey;
    }
    return idx;
}
