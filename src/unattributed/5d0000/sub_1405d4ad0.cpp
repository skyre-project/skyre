// name: BSTArray<BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (BSTArray<BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::Add, grow rv6 G1)
// BSTArray<T*> push-back helper: allocate slot via functor, store *a2 at data[idx].
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1405d4ad0(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* aValue /* name src: FO4_PDB */) {
    try {
        void* allocArgs[2];  // src: GUESS (low) allocator context pair
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocArgs, array->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF = failure
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *aValue;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
