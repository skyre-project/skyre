// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: low) (builds a stack allocator functor with owner=array, then forwards array+0x10 and capacity to ReserveS)
// sub_1402f9db0: builds a stack BSTArray allocator functor and forwards a1 fields to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
    char pad[0x10];
};
}
extern "C" unsigned sub_1402f9db0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
