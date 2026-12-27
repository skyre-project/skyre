// IMovementMotionDrivenControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementMotionDrivenControl.h
#include "types/IMovementMotionDrivenControl.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14192f098[];
extern "C" void IMovementInterface_dtor_15fa0(void* self /* src: GUESS (high) */);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* IMovementMotionDrivenControl_dtor(IMovementMotionDrivenControl*, char flags /* src: GUESS (medium) */);  // 14079a6f0

// sub_14079a6f0  name: IMovementMotionDrivenControl::~IMovementMotionDrivenControl  // src: COMMONLIB (vtable slot 0x0: ~IMovementMotionDrivenControl() override)
IMovementMotionDrivenControl* IMovementMotionDrivenControl::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14079a6f0);
    // install this class's vtable before running the base destructor
    *((void**)this) = IMovementMotionDrivenControl_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 set: the destructor also frees the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
