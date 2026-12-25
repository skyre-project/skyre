// name: BSScrapArray::Init  // src: GUESS (confidence: medium) (Calls BSTArrayBase::ReserveSlot on this+0x18 using the array's capacity at +0x10 and element size 8 )
// sub_1401f2890: BSScrapArray init - calls sub_140ce0a20(this+0x18, &BSTArrayAllocatorFunctor<BSScrapArrayAllocator>, this->cap(+0x10), 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium)
    void* arr;  // +8: the array the allocator grows // src: GUESS (medium)
};
}

extern "C" unsigned sub_1401f2890(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.arr = self;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
