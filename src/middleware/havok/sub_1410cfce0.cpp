// name: bhkPositionConstraintMotor::bhkPositionConstraintMotor  // src: EXE (constructor, RTTI: sets the vtable of bhkPositionConstraintMotor)
// sub_1410cfce0: bhkPositionConstraintMotor ctor; runs base ctor, sets vtable, returns this
#include "types/bhkPositionConstraintMotor.h"
#include "global_names.h"
extern "C" void hkpPositionConstraintMotor_ctor(void* self, float f);  // 140b79eb0
extern "C" char DAT_141a93398[];

extern "C" void** sub_1410cfce0(bhkPositionConstraintMotor* self) {
    hkpPositionConstraintMotor_ctor(self, 0.0f);
    *((void**)self) = bhkPositionConstraintMotor_vftable;
    return ((void**)self);
}
