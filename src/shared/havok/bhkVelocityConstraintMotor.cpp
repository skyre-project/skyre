// bhkVelocityConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkVelocityConstraintMotor.h
#include "types/bhkVelocityConstraintMotor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];
extern "C" char vtbl_141a934b0[];

// sub_1410d0300  name: bhkVelocityConstraintMotor::~bhkVelocityConstraintMotor  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkVelocityConstraintMotor, by order between named slots)
// hkBaseObject scalar deleting dtor: reset vtable, release via TLS allocator when flag bit0 set
bhkVelocityConstraintMotor* bhkVelocityConstraintMotor::DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1410d0300);
    (*(void**)this) = hkBaseObject_vftable;
    havok::FinishDelete(this, flags, 0x30);
    return this;
}

// sub_1410d0100  name: bhkVelocityConstraintMotor::bhkVelocityConstraintMotor  // src: GUESS (confidence: high) (writes vtable at offset 0 and default field values, returns self; constructor shape)
// sub_1410d0100: bhkVelocityConstraintMotor constructor
bhkVelocityConstraintMotor* bhkVelocityConstraintMotor::Construct_1410d0100() {
    SKD_FN(1410d0100);
    bhkVelocityConstraintMotor* p = this;
    *(uint32_t*)&p->memSizeAndFlags = 0x1FFFFu;
    p->type = 0;
    _ReadWriteBarrier();
    p->type = 2;
    *(uint32_t*)&p->minForce = 0xC9742400u;
    *(uint32_t*)&p->maxForce = 0x49742400u;
    *(uint32_t*)&p->velocityTarget = 0x3F800000u;
    *(uint32_t*)&p->tau = 0x3F4CCCCDu;
    p->useVelocityTargetFromConstraintTargets = 0;
    *(void**)p = vtbl_141a934b0;
    return this;
}
