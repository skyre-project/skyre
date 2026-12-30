// name: hkFixedConstraintCinfo::BuildConstraint  // src: GUESS (confidence: medium) (makes a fixed constraint from two frames with the constraint construction kit)
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_1410b82e0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b82e0_r {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b82e0_r) == 0x178, "Struct_1410b82e0_r layout");
}

namespace {
// Struct_1410b82e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b82e0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b82e0_unk00) == 0x28, "Struct_1410b82e0_unk00 layout");
}

namespace {
// Struct_1410b82e0_t_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410b82e0_t::unk18; class not known)
struct Struct_1410b82e0_t_unk18 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b82e0_t_unk18) == 0x178, "Struct_1410b82e0_t_unk18 layout");
}

namespace {
// Struct_1410b82e0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b82e0_t {
    Struct_1410b82e0_unk00* vtbl;      // 00  src: GUESS (medium)
    void* constraint;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    Struct_1410b82e0_t_unk18* bodyA;    // 18  src: GUESS (medium)
    Struct_1410b82e0_r* bodyB;          // 20  src: GUESS (medium)
    int pivotIndexB;                          // 28  src: GUESS (low)
    int basisIndexB;                          // 2C  src: GUESS (low)
    char constrainAngular;                         // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_1410b82e0_t) == 0x38, "Struct_1410b82e0_t layout");
}
extern "C" void hkpConstraintConstructionKit_begin(void*, void*);  // 140b8b090
extern "C" void hkTransform_setMulInverseMul_a4460(void*, void*, void*);  // 140aa4460
extern "C" void hkpConstraintConstructionKit_setPivotA(void*, void*);  // 140b8b980
extern "C" void hkpConstraintConstructionKit_setAngularBasisA(void*, void*);  // 140b8b510
extern "C" int hkpConstraintConstructionKit_setPivotB(void*, void*);  // 140b8ba40
extern "C" int hkpConstraintConstructionKit_setAngularBasisB(void*, void*);  // 140b8b640
extern "C" void hkpConstraintConstructionKit_constrainAllLinearDof(void*);  // 140b8b480
extern "C" void hkpConstraintConstructionKit_constrainAllAngularDof(void*);  // 140b8b8f0
extern "C" void hkpConstraintConstructionKit_setStrength(void*, float);  // 140b8c520
extern "C" void hkpConstraintConstructionKit_restoreStrength(void*);  // 140b8c5e0
extern "C" void hkpConstraintConstructionKit_end(void*);  // 140b8c710
struct Opaque_1410b82e0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410b82e0(Struct_1410b82e0_t* t, Opaque_1410b82e0_a* a) {
    char L0[0x30];
    alignas(16) char L1[0x40];  // retail: 0x40 slots (rsp0-0x88, rsp0-0x48); sub_140aa4460 writes 4 vectors
    alignas(16) char L2[0x40];
    char L3[0x10];
    char L4[0x10];
    (*(void (**)(void*))(t->vtbl)->unk20)(t);
    hkpConstraintConstructionKit_begin(L0, t->constraint);
    Struct_1410b82e0_r* r = t->bodyB;
    hkTransform_setMulInverseMul_a4460(L1, &t->bodyA->unk170, a);
    hkTransform_setMulInverseMul_a4460(L2, &r->transform, a);
    hkpConstraintConstructionKit_setPivotA(L0, L3);
    hkpConstraintConstructionKit_setAngularBasisA(L0, L1);
    t->pivotIndexB = hkpConstraintConstructionKit_setPivotB(L0, L4);
    t->basisIndexB = hkpConstraintConstructionKit_setAngularBasisB(L0, L2);
    hkpConstraintConstructionKit_constrainAllLinearDof(L0);
    if (t->constrainAngular) hkpConstraintConstructionKit_constrainAllAngularDof(L0);
    hkpConstraintConstructionKit_setStrength(L0, 0.1f);
    hkpConstraintConstructionKit_restoreStrength(L0);
    hkpConstraintConstructionKit_end(L0);
}
