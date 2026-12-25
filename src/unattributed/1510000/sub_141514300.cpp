// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds stack allocator functor, forwards this+0x10 with unchanged capacity to ReserveSlot)
// sub_141514300: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(this+0x10, &f, this->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_141514300(clib::BSTArray<void>* self) {
    try {
        struct F {
            void* vt;
            char* owner;
        } f;  // src: GUESS (low) (stack allocator functor, shape only)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
