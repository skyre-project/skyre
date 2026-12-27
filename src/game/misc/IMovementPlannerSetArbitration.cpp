// IMovementPlannerSetArbitration: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementPlannerSetArbitration.h
#include "types/IMovementPlannerSetArbitration.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac71b8[];

// sub_141226c70  name: IMovementPlannerSetArbitration::`scalar deleting destructor'  // src: FO4_PDB (IMovementPlannerSetArbitration::`scalar deleting destructor', vtable sim 0.71)
// sub_141226c70: set IMovementPlannerSetArbitration vtable, base dtor, optional sized delete when flag&1; returns this
IMovementPlannerSetArbitration* IMovementPlannerSetArbitration::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141226c70);
    *((void**)this) = IMovementPlannerSetArbitration_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
