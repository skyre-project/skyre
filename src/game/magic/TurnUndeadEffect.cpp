// TurnUndeadEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TurnUndeadEffect.h
#include "types/TurnUndeadEffect.h"
#include "types/MagicTargetRefHandle.h"
#include "types/Actor.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" bool TargetValueModifierEffect_CheckTarget(MagicTargetRefHandle* p);
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);

// sub_1405e5bb0  name: TurnUndeadEffect::~TurnUndeadEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~TurnUndeadEffect())
// sub_1405e5bb0: scalar deleting dtor; runs base dtor, frees 0x98-byte object if flags&1, returns this
TurnUndeadEffect* TurnUndeadEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) delete flag bit 0 */) {
    SKD_FN(1405e5bb0);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98u);
    return this;
}

// sub_1405e5720  name: TurnUndeadEffect::CheckTarget  // src: FO4_PDB (TurnUndeadEffect::CheckTarget, exact hash of the masked bytes, unique on both sides)
// sub_1405e5720: bool-returning chain (sub_1405e55d0 -> sub_1405d26e0(*a1) -> sub_1406aca60)
// static
bool TurnUndeadEffect::CheckTarget_1405e5720(MagicTargetRefHandle* arArgs /* name src: FO4_PDB */) {
    SKD_FN(1405e5720);
    if (!TargetValueModifierEffect_CheckTarget(arArgs))
        return false;
    Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)arArgs->target);  // src: GUESS (medium) (return type of sub_1405d26e0)
    if (!actor)
        return false;
    return actor->IsUndead();
}
