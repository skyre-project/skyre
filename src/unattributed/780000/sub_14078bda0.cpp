// name: BSTArray::Push  // src: GUESS (confidence: low) (forwards the array's size/capacity to BSTArrayBase::ReserveSlot to add one element; exact name is a )
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Forwards this->+0x10 array with an allocator functor {vtbl, this} and cap=this->+8, arg=8.
extern "C" unsigned sub_14078bda0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    struct Functor {
        void* vt;
        char* owner;
    };
    try {
        Functor f;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
