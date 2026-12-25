// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap-allocator functor over self, then calls ReserveSlot on the array at +0x18 with capaci)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

// Builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 with the array at +0x18 and cap at +0x10.
extern "C" unsigned sub_1401b4ac0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    struct Functor {
        void** vt /* src: GUESS (medium) */;
        char* owner /* src: GUESS (medium) */;
    };
    try {
        Functor f;  // src: GUESS (medium) allocator functor on the stack
        f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
