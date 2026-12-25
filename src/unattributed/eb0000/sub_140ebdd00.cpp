// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor on stack from array, forwards capacity to BSTArrayBase::ReserveSlot)
// Calls sub_140ce0a20 with a BSTArray heap-allocator functor built on the stack from a1.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140ebdd00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Stack functor carries the allocator vtable and the owning array for ReserveSlot.
        struct AllocFunctor {
            void* vt;
            char* owner;
        } allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator,
                                             array->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
