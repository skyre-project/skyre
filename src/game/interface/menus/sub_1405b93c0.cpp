// name: BSTArray::Push  // src: GUESS (confidence: medium) (appends item into array via ReserveSlot grow, returns index or -1)
// Appends *a2 into the pointer array at a1 (BSTArray-style, grows via sub_140ce0a20); returns the index or -1.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405b93c0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b93c0_item {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405b93c0_item) == 0x8, "Struct_1405b93c0_item layout");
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
extern "C" unsigned sub_1405b93c0(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1405b93c0_item* item /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        Functor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);  // src: GUESS (low)
        // -1 means the grow failed; nothing is stored in that case
        if (index != 0xFFFFFFFFu)
            ((void**)*(void***)&array->data)[index] = item->element;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
