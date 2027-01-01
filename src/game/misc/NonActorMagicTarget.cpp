// NonActorMagicTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NonActorMagicTarget.h
#include "types/HitData.h"
#include "types/NonActorMagicTarget.h"
#include "types/MagicTarget.h"
#include "global_names.h"  // global names
#include "second_base.h"
struct MagicTarget;

namespace {
// Struct_14017dfb0_base: a record only this function uses, as far as it is known; src: SHAPE (used as NonActorMagicTarget by the code it comes from or goes to, field names from there)
struct Struct_14017dfb0_base {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char magicTarget[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char activeEffects[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14017dfb0_base) == 0x38, "Struct_14017dfb0_base layout");
}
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
    Struct_14017dfb0_base* base = (Struct_14017dfb0_base*)this;  // src: GUESS (medium) (byte view of this for member offsets)
    DestroyLinkedNodeChain(&base->activeEffects);  // src: GUESS (low) (DestroyLinkedNodeChain on the member at +0x30)
    MagicTarget_dtor_d0d60((MagicTarget*)&base->magicTarget);  // src: GUESS (low) (MagicTarget::Destruct on the base subobject)
    base->vtbl = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(base, 0x40);
    return base;  // src: GUESS (low)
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
