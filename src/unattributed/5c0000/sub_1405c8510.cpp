// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor, passes array size field and capacity at +8 to BSTArrayBase::ReserveS)
// sub_1405c8510: forwards a1+0x10 array with cap a1[+8] and a stack BSTArrayAllocatorFunctor (vtable DAT_1417e16e8) to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_1405c8510(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (high) stack BSTArray allocator functor
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                             array->capacity, 4);
    } catch (...) {
        throw;
    }
}
