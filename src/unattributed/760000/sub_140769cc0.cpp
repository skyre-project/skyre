// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at the returned index)
// sub_140769cc0: BSTArray-style append of *a2 at index returned by sub_140ce0a20 (alloc functor on stack). (src: GUESS (low))
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140769cc0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140769cc0_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140769cc0_value) == 0x8, "Struct_140769cc0_value layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140769cc0(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_140769cc0_value* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium) index returned by the allocator call
    AllocFunctorLocal allocFunctor;  // src: GUESS (medium) stack functor passed to sub_140ce0a20
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = array;
    try {
        index = BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu) {
        ((void**)(*(char**)array))[index] = value->unk00;
    }
    return index;  // src: GUESS (low)
}
