// name: hkpPositionConstraintMotor::hkpPositionConstraintMotor  // src: FO4_PDB (hkpPositionConstraintMotor::hkpPositionConstraintMotor, Diaphora partial match (Same low complexity and names, ratio 0.948), agrees with candidate rank 1)
// sub_140b79eb0: hkpPositionConstraintMotor constructor
#include "types/RagdollConstraintMotorRecord.h"
#include "types/hkpPositionConstraintMotor.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140b79eb0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b79eb0_p {
    unsigned char vtbl[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b79eb0_p) == 0x8, "Struct_140b79eb0_p layout");
}

extern "C" char vtbl_1419f3f10[];

extern "C" RagdollConstraintMotorRecord* sub_140b79eb0(void* self) {
    hkpPositionConstraintMotor* p = (hkpPositionConstraintMotor*)self;
    *reinterpret_cast<uint32_t*>((char*)&p->memSizeAndFlags) = 0x1FFFF;
    p->type = 0;
    *reinterpret_cast<void**>((char*)((Struct_140b79eb0_p*)p)->vtbl) = vtbl_1419f3f10;
    _ReadWriteBarrier();
    p->type = 1;
    p->minForce = -1000000.0f;
    p->maxForce = 1000000.0f;
    p->tau = 0.8f;
    p->damping = 1.0f;
    p->constantRecoveryVelocity = 1.0f;
    p->proportionalRecoveryVelocity = 2.0f;
    return (RagdollConstraintMotorRecord*)self;
}
