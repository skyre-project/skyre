// name: BGSCreatedObjectManager_AppendEntry  // src: GUESS (confidence: low) (reserves a 16-byte BSTArray slot via ReserveSlot, then stores pointer and data there)
// Array-append helper: calls sub_140ce0a20 to reserve a 16-byte slot, then stores (a2, a3) into it.
#include "types/TESForm.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406407e0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406407e0_slot {
    void* form;                        // 00  src: GUESS (medium)
    unsigned int entryData;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406407e0_slot) == 0x10, "Struct_1406407e0_slot layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1406407e0(clib::BSTArray<void>* array /* src: GUESS (high) */, TESForm* entry /* src: GUESS (medium) */, unsigned entryData /* src: GUESS (medium) */) {
    Functor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = array;
    unsigned index;  // src: GUESS (medium)
    try {
        index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu) {
        // 16-byte element: entry pointer at +0, payload at +8
        Struct_1406407e0_slot* slot = (Struct_1406407e0_slot*)(*(char**)array + ((unsigned long long)index << 4));  // src: GUESS (medium)
        slot->form = entry;
        slot->entryData = entryData;
    }
    return index;  // src: GUESS (low)
}
