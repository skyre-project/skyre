// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a BSTArrayHeapAllocator functor, passes capacity from this+8 to the ReserveSlot callee, align)
// sub_1409b14c0: builds a BSTArrayHeapAllocator functor on the stack and calls the array init at this+0x10 with cap=[this+8], align=0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1409b14c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // BSTArray allocator functor {vtable, array} // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&array->size, &allocator,
                                             array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
