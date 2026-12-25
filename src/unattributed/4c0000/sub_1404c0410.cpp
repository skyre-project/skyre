// name: BSTArray_u16::Push  // src: GUESS (confidence: medium) (calls ReserveSlot then stores the u16 value at the returned index)
// Allocates a slot in a BSTArray<u16> via sub_140ce0a20 and stores *src into it (skips store if index == -1).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1404c0410(clib::BSTArray<void>* self, unsigned short* src /* src: GUESS (medium) value to append */) {
    struct Functor {
        void* vt;  // src: GUESS (low) allocator vtable
        char* arr; /* src: GUESS (medium) array being grown */
    };
    try {
        Functor functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = (char*)self;
        unsigned index = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 2);  // src: GUESS (medium) slot index returned by allocator
        // 0xFFFFFFFF means allocation failed; nothing to store
        if (index != 0xFFFFFFFFu)
            *(unsigned short*)(*(char**)self + 2ull * index) = *src;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
