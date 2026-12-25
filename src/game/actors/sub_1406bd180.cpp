// name: BSTArray_ReserveElements8  // src: GUESS (confidence: low) (thin wrapper forwarding array+0x10 and capacity to BSTArrayBase::ReserveSlot with element size 8)
// sub_1406bd180: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10 / a1+8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    const void* vt;
    void* owner;
    AllocFunctorLocal(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
};
}

extern "C" unsigned sub_1406bd180(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor((char*)array);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&array->size,
                                             &allocFunctor,
                                             array->capacity,
                                             8u);
    } catch (...) {
        throw;
    }
}
