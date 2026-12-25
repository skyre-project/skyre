// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array header, passes masked capacity 0x7FFFFFFF to ReserveSlot)
// sub_140cdc960: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with the masked capacity.
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_14197a960[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    AllocFunctor(unsigned* s) : vt(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_36_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140cdc960(unsigned* arr /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor(arr);  // src: GUESS (medium)
    try {
        // Capacity lives in the low 31 bits of the first header word; the high bit is a flag.
        return BSTArrayBase_AddUninitialized(arr + 0xC, &allocFunctor, *arr & 0x7FFFFFFFu, 0xC);
    } catch (...) {
        throw;
    }
}
