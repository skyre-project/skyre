// ICheckEndReachedFunctorMapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ICheckEndReachedFunctorMapper.h
#include "types/ICheckEndReachedFunctorMapper.h"
extern "C" void ICheckEndReachedFunctorMapper_dtor(void* a);  // 1412456c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411d2b90  name: ICheckEndReachedFunctorMapper::`scalar deleting destructor'  // src: FO4_PDB (ICheckEndReachedFunctorMapper::`scalar deleting destructor', vtable sim 0.74)
// sub_1411d2b90: Destroys the object; the caller's flag says whether its memory is freed too.
ICheckEndReachedFunctorMapper* ICheckEndReachedFunctorMapper::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1411d2b90);
    ICheckEndReachedFunctorMapper_dtor(this);
    // bit 0 of the flag selects an extra call with size 8 (likely a free/delete path)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
