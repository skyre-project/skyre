// ICheckEndReachedFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ICheckEndReachedFunctor.h
#include "types/ICheckEndReachedFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141acb290[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412456d0  name: ICheckEndReachedFunctor::`scalar deleting destructor'  // src: FO4_PDB (ICheckEndReachedFunctor::`scalar deleting destructor', vtable sim 0.73)
ICheckEndReachedFunctor* ICheckEndReachedFunctor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412456d0);
    // Store the vtable pointer first.
    *(char**)this = ICheckEndReachedFunctor_vftable;
    // Bit 0 of flags requests freeing the object after the vtable is set.
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
