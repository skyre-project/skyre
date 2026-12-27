// IMovementPlannerDirectControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementPlannerDirectControl.h
#include "types/IMovementPlannerDirectControl.h"
#include "global_names.h"  // global names
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14192f028[];

// sub_14079a730  name: IMovementPlannerDirectControl::~IMovementPlannerDirectControl  // src: COMMONLIB (vtable slot 0x0: ~IMovementPlannerDirectControl() override)
IMovementPlannerDirectControl* IMovementPlannerDirectControl::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14079a730);
    *((void**)this) = IMovementPlannerDirectControl_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 set: the object was heap-allocated and must be freed (size 8)
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
