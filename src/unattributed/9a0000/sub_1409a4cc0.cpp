// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, passes array capacity and this+0x10 to ReserveSlot with alignment)
// Builds a BSTArray allocator functor on the stack and calls sub_140ce0a20 with this+0x10, this->cap, 0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1409a4cc0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Functor {
        void** vt;
        char* owner;
    } allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
