// IMovementSetCorrectionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetCorrectionData.h
#include "types/IMovementSetCorrectionData.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac6808[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412232c0  name: IMovementSetCorrectionData::`scalar deleting destructor'  // src: FO4_PDB (IMovementSetCorrectionData::`scalar deleting destructor', vtable sim 0.71)
// IMovementSetCorrectionData scalar deleting dtor: set vptr, base dtor, optional delete(this,8).
IMovementSetCorrectionData* IMovementSetCorrectionData::DeletingDtor(unsigned int shouldFree /* src: GUESS (high) */) {
    SKD_FN(1412232c0);
    *((void**)this) = IMovementSetCorrectionData_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
