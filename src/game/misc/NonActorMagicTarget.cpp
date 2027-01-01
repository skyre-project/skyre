// NonActorMagicTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NonActorMagicTarget.h
#include "types/HitData.h"
#include "types/NonActorMagicTarget.h"
#include "types/MagicTarget.h"
#include "global_names.h"  // global names
#include "second_base.h"
struct MagicTarget;

extern "C" char DAT_1417e5f20[];
extern "C" long long* DestroyLinkedNodeChain(void*);  // 14017b760
extern "C" void* MagicTarget_dtor_d0d60(MagicTarget*);  // 1405d0d60
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool MagicTarget_AddTarget(MagicTarget* self, void* arData);  // 1405d1da0
extern "C" void MagicTarget_UpdateTarget(MagicTarget* self, float f);  // 1405d2080
extern "C" float DAT_141b5be28;

// sub_14017dfb0  name: NonActorMagicTarget::~NonActorMagicTarget  // src: COMMONLIB (vtable slot 0x0: ~NonActorMagicTarget() override)
void* NonActorMagicTarget::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017dfb0);
    DestroyLinkedNodeChain(&this->activeEffects);  // src: GUESS (low) (DestroyLinkedNodeChain on the member at +0x30)
    MagicTarget_dtor_d0d60(&static_cast<MagicTarget&>(*this));  // src: GUESS (low) (MagicTarget::Destruct on the base subobject)
    *(void**)this = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}

// sub_1405d98a0  name: NonActorMagicTarget::AddTarget  // src: COMMONLIB (vtable slot 0x1: bool AddTarget(AddTargetData& a_targetData) override)
// sub_1405d98a0: call sub_1405d1da0; if true, call sub_1405d2080(a1, DAT_141b5be28); return result
unsigned int NonActorMagicTarget::AddTarget(HitData* arData /* name src: FO4_PDB */) {
    SKD_FN(1405d98a0);
    const WholeObject<NonActorMagicTarget, 0x10> self(this);  // called through the MagicTarget part at 10
    bool hasTarget = MagicTarget_AddTarget(&static_cast<MagicTarget&>(*self), arData);  // src: GUESS (medium)
    if (hasTarget)
        MagicTarget_UpdateTarget(&static_cast<MagicTarget&>(*self), kFloat_1_copy10);
    return (unsigned int)(bool)(hasTarget);
}
