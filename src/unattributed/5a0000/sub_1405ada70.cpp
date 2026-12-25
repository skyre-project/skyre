// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds stack allocator functor over array, passes its own capacity and 0x40 to ReserveSlot)
// sub_1405ada70: build stack BSTArray allocator functor, call array init with cap=[a1+8], arg 0x40.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
    AllocFunctor(char* o) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1405ada70(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((char*)array);  // src: GUESS (medium) stack functor owning the array
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x40);
    } catch (...) {
        throw;
    }
}
