// name: ReserveArrayCapacity  // src: GUESS (confidence: low) (thin wrapper forwarding a 0x38-byte element heap-allocator functor over this+0x10 to BSTArrayBase::R)
// Thunk: calls sub_140ce0a20 with a stack BSTArray heap-allocator functor (elem size 0x38) over this+0x10, cap this+8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140533bb0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self};  // src: GUESS (medium) BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x38);
    } catch (...) {
        throw;
    }
}
