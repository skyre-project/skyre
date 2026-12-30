// hkpSpringDamperConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpSpringDamperConstraintMotor.h
#include "types/hkpSpringDamperConstraintMotor.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_140b79f80_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpSpringDamperConstraintMotor at the same offsets
struct Struct_140b79f80_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x8];
    unsigned int springDamping;  // 24
};
static_assert(sizeof(Struct_140b79f80_p) == 0x28, "Struct_140b79f80_p layout");
}
extern "C" char vtbl_1419f3f78[];

// sub_140b79f80  name: hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor  // src: FO4_PDB (hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor, Diaphora partial match (Same low complexity and names, ratio 0.922), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b79f80: hkpSpringDamperConstraintMotor constructor
void* hkpSpringDamperConstraintMotor::Construct_140b79f80() {
    SKD_FN(140b79f80);
    Struct_140b79f80_p* self = (Struct_140b79f80_p*)this;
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
