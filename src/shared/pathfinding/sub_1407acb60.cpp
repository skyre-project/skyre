// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds BSScrapArray allocator functor, calls BSTArrayBase::ReserveSlot with the array size and capac)
// sub_1407acb60: cloned from sub_14010f810 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407acb60: build BSScrapArray allocator functor on stack and call sub_140ce0a20(a1+0x18, &functor, a1->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char DAT_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable
namespace {
struct AllocFunctor {
    void* vt;  // retail stores the BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable here (this was a virtual
        // destructor: the compiler vptr made the grow callee call empty methods)
    void* owner;
    AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1407acb60(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor f(((void*)self));  // src: GUESS (low) (stack allocator functor, name only from its role)
    // +0x10 holds the capacity, +0x18 the array size field that the grow routine updates
    return BSTArrayBase_AddUninitialized(&self->size,
                                         &f,
                                         self->capacity,
                                         0x10);
}
