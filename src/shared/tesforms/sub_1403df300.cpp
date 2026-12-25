// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps ReserveSlot with a heap allocator functor and fixed element size 8)
// sub_1403df300: forwards this+0x10 / this+8 / 8 to sub_140ce0a20 with a BSTArrayHeapAllocator functor on the stack.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned long long sub_1403df300(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self};  // src: GUESS (medium) BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
