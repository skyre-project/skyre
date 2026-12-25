// name: BSTArrayBase::GrowStorage  // src: GUESS (confidence: low) (wraps the ReserveSlot callee, passing array size at +0x10 and capacity to grow storage)
// Calls sub_140ce0a20 with a stack BSTArrayAllocatorFunctor built from `a1` (heap array grow helper).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1414c95e0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
