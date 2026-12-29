// name: BSTArray<BSNavmeshEdgeExtraInfo>::Add  // src: GUESS (confidence: high) (Reserves one 12-byte slot and copies the record; a caller passes BSNavmesh's extraEdgeInfo array)
// Append 10-byte record (dword,dword,word) into 12-byte-element array at a1 via sub_140ce0a20; returns slot index.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404c0480_array_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404c0480_array_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1404c0480_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0480_elem {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404c0480_elem) == 0x10, "Struct_1404c0480_elem layout");
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1404c0480(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_1404c0480_elem* record /* src: GUESS (medium) */) {
    unsigned slot;  // src: GUESS (medium)
    try {
        AllocFunctor alloc;  // src: GUESS (medium)
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.self = (char*)array;
        slot = BSTArrayBase_AddUninitialized(&array->size, &alloc, array->capacity, 0xC);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (slot != 0xFFFFFFFFu) {
        // Each element is 12 bytes: dword, dword, word record copied from the input.
        Struct_1404c0480_elem* elem = (Struct_1404c0480_elem*)&((Struct_1404c0480_array_el*)(*(char**)array))[(unsigned long long)slot];  // src: GUESS (medium)
        elem->unk00 = record->unk00;
        elem->unk04 = record->unk04;
        elem->unk08 = record->unk08;
    }
    return slot;  // src: GUESS (low)
}
