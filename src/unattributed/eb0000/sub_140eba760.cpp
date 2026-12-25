// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap-allocator functor on stack, forwards this+0x10 size and capacity to BSTArrayBase::Reserv)
// sub_140eba760: build BST array heap-allocator functor on stack and call sub_140ce0a20 with this->+0x10 array and this->+8 capacity.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140eba760(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void** vt;
        void* owner;
    };
    unsigned result;  // src: GUESS (medium)
    try {
        Functor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        // Size pointer is the array at +0x10; capacity supplies the element count.
        result = BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                               self->capacity, 8u);
    } catch (...) {
        throw;
    }
    return result;
}
