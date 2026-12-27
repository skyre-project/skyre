// IMovementQueryFlight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementQueryFlight.h
#include "types/IMovementQueryFlight.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac7a30[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412296a0  name: IMovementQueryFlight::`scalar deleting destructor'  // src: FO4_PDB (IMovementQueryFlight::`scalar deleting destructor', vtable sim 0.71)
IMovementQueryFlight* IMovementQueryFlight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412296a0);
    // install this class's vtable before running the base destructor
    *(char**)this = IMovementQueryFlight_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 of flags: also free the object storage (deleting variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
