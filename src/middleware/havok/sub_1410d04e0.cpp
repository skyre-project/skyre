// name: bhkSpringDamperConstraintMotor::bhkSpringDamperConstraintMotor  // src: EXE (constructor, RTTI: sets the vtable of bhkSpringDamperConstraintMotor)
// sub_1410d04e0: bhkSpringDamperConstraintMotor ctor -- base ctor, set vptr, return this
#include "types/bhkSpringDamperConstraintMotor.h"
extern "C" void hkpSpringDamperConstraintMotor_ctor(void*);  // 140b79f80
extern "C" char DAT_141a935c8[];
extern "C" void* sub_1410d04e0(bhkSpringDamperConstraintMotor* self) {
    hkpSpringDamperConstraintMotor_ctor(self);
    *(void**)self = DAT_141a935c8;
    return self;
}
