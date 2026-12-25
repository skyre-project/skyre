// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with a heap allocator functor over self, element size 8)
// Calls sub_140ce0a20 with a stack BSTArrayHeapAllocator functor over the object at self (size 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorSlot {
    void* vt;  // src: GUESS (medium)
    void* self;  // src: GUESS (medium)
};

}  // namespace
extern "C" unsigned sub_14053d330(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorSlot f;  // src: GUESS (medium)
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
