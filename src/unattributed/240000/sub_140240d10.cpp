// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passing the array's size field, capacity, and an allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_140240d10(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
