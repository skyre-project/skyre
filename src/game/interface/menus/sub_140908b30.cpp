// name: BSTArray_ReserveSlots  // src: GUESS (confidence: medium) (forwards array at +0x10, capacity at +8, element size 0x18 to BSTArrayBase::ReserveSlot)
// sub_140908b30: calls sub_140ce0a20 on a1's array with a BSTArrayHeapAllocator functor (cap=[a1+8], arg=0x18)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* self;
    AllocFunctor(char* owner /* src: GUESS (medium) */) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(owner) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140908b30(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((char*)arr);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
