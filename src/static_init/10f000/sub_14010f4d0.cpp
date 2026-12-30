// name: BSTArray<BSStringT<char,-1,DynamicMemoryManagementPol>,BSTArrayHeapAllocator>::SetAllocSize  // src: FO4_PDB (BSTArray<BSStringT<char,-1,DynamicMemoryManagementPol>,BSTArrayHeapAllocator>::SetAllocSize, exact hash of the masked bytes, unique on both sides)
// sub_14010f4d0: forwards (this+0x10, stack allocator functor, this->+8 count, req, 0x10) to sub_140ce0c10.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14010f4d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010f4d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14010f4d0_a1) == 0x18, "Struct_14010f4d0_a1 layout");
}

extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned char sub_14010f4d0(Struct_14010f4d0_a1* object /* src: GUESS (low) */, unsigned auiNewAllocSize /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = (void*)object;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_SetAllocSize((unsigned*)&object->count, (void***)&f, object->capacity, auiNewAllocSize, 0x10);
    } catch (...) {
        throw;
    }
}
