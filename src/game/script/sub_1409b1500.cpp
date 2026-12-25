// name: clib::BSTArray<void>::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor with owner arr, forwards capacity and size field to BSTArrayBase::R)
// sub_1409b1500: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with capacity from a1+8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_1409b1500(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) (stack allocator functor for BSTArrayBase::ReserveSlot)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        // BSTArrayBase::ReserveSlot: size field at +0x10, capacity from arr
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
