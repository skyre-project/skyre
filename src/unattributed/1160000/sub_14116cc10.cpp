// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor from the array and forwards to ReserveSlot using the array's capacity)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with this+0x10, this+8, cap 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14116cc10(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // src: GUESS (medium) BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
