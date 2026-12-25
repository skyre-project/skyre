// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with the array's capacity and an allocator functor over self)
// Builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with this+0x10, this->cap(+8), 8.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct FnObj {
    void** vt;
    char* owner;
};

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

}  // namespace
extern "C" unsigned sub_1406200f0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Stack functor handed to the reserve helper; vt is the allocator vtable global.
        FnObj allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
