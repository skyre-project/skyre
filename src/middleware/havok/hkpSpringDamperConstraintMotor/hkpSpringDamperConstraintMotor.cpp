// hkpSpringDamperConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpSpringDamperConstraintMotor.h
#include "types/hkpSpringDamperConstraintMotor.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// hkpSpringDamperConstraintMotor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpSpringDamperConstraintMotor at the same offsets
}
extern "C" char vtbl_1419f3f78[];

// sub_140b79f80  name: hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor  // src: FO4_PDB (hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor, Diaphora partial match (Same low complexity and names, ratio 0.922), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b79f80: hkpSpringDamperConstraintMotor constructor
void* hkpSpringDamperConstraintMotor::Construct_140b79f80() {
    SKD_FN(140b79f80);
    hkpSpringDamperConstraintMotor* self = (hkpSpringDamperConstraintMotor*)this;
    hkpSpringDamperConstraintMotor* p = (hkpSpringDamperConstraintMotor*)self;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    p->type = 0;
    ((*(void**)p)) = vtbl_1419f3f78;
    _ReadWriteBarrier();
    *(unsigned int*)&p->springDamping = 0;
    p->type = 3;
    p->minForce = -1000000.0f;
    *(uint64_t*)&p->maxForce = 0x49742400ULL;
    return self;
}
