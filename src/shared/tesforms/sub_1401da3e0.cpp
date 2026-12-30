// name: BSTArray<void>::push_back  // src: GUESS (confidence: medium) (header comment says push-back)
// BSTArray push-back: reserve slot via sub_140ce0a20 and store *a2 at data[idx]; returns idx (or -1).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401da3e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401da3e0_item {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401da3e0_item) == 0x8, "Struct_1401da3e0_item layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1401da3e0(clib::BSTArray<void>* arr /* src: GUESS (high) */, Struct_1401da3e0_item* item /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium) allocator callback passed to sub_140ce0a20
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
        if (index != 0xFFFFFFFFu)
            ((void**)(*(char**)arr))[index] = item->element;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
