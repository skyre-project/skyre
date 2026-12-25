// name: BSTArray_AddItemGetIndex  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot, stores *item at the returned index, returns the index or -1)
// sub_1404b8760: allocate an index in the BSTArray at a1 via sub_140ce0a20 and store *a2 there; returns the index or -1.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404b8760_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b8760_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1404b8760_item) == 0x8, "Struct_1404b8760_item layout");
}

namespace {
struct AllocFunctor {
    void** vt;
    char* arr;
};
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1404b8760(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_1404b8760_item* item /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = (char*)array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFF) {
            void** data = (void**)array->data;  // src: GUESS (medium)
            data[index] = item->unk00;
        }
        return index;
    } catch (...) {
        throw;
    }
}
