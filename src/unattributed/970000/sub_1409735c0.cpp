// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards this+0x10 and capacity to ReserveSlot with element siz)
// sub_1409735c0: builds a BSTArrayHeapAllocator functor on stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x28).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1409735c0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } f = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self};  // BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
