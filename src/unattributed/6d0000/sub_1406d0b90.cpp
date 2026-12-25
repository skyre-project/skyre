// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array size/capacity to BSTArrayBase::ReserveSlot with el)
// sub_1406d0b90: builds a stack BSTArrayAllocatorFunctor {vtbl 0x1417e16e8, owner=a1} and forwards to sub_140ce0a20(a1+0x10, &fn, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;  // src: GUESS (high) vtable pointer, DAT_1417e16e8
    char* owner;  // src: GUESS (medium) back-pointer to the array
};

}  // namespace
extern "C" long long sub_1406d0b90(clib::BSTArray<void>* self /* src: GUESS (medium) array owning the allocator */) {
    try {
        AllocFn fn = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)self)};  // src: GUESS (medium) allocator functor on the stack
        return BSTArrayBase_AddUninitialized(&self->size, &fn, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
