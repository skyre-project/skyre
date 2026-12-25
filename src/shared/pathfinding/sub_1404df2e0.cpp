// name: BSTArray::GrowForPush  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with element size 0x18 and capacity at a1+8, building a stack alloca)
// Builds a local BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with the array at a1+0x10 and capacity a1->+8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void** vt;
    char* owner;
    char pad[0x10];
    ~Functor() {}
};
}

extern "C" unsigned sub_1404df2e0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
