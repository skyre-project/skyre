// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with the array's capacity and element size 4; name is a guess)
// sub_140983af0: builds a {vtable, this} functor on the stack and calls sub_140ce0a20(this+0x10, &functor, this->+8, 4).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140983af0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vtable;  // src: GUESS (medium) functor vtable pointer
        char* owner;  // src: GUESS (medium) the array the functor refers to
    };
    Functor functor;  // src: GUESS (medium) allocator callback object passed to ReserveSlot
    functor.vtable = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &functor,
                                             self->capacity,
                                             4);
    } catch (...) {
        throw;
    }
}
