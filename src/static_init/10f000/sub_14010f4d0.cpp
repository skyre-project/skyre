// name: BSTArray<BSStringT<char,-1,DynamicMemoryManagementPol>,BSTArrayHeapAllocator>::SetAllocSize  // src: FO4_PDB (BSTArray<BSStringT<char,-1,DynamicMemoryManagementPol>,BSTArrayHeapAllocator>::SetAllocSize, exact hash of the masked bytes, unique on both sides)
// sub_14010f4d0: forwards (this+0x10, stack allocator functor, this->+8 count, req, 0x10) to sub_140ce0c10.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra) throw(...);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned char sub_14010f4d0(clib::BSTArray<void>* object /* src: GUESS (low) */, unsigned auiNewAllocSize /* src: GUESS (medium) */) noexcept {
    AllocFunctor f;
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = (void*)object;  // functor+8 = the array (retail: the first argument)
    return BSTArrayBase_SetAllocSize((unsigned*)&object->size, (void***)&f, object->capacity, auiNewAllocSize, 0x10);
}
