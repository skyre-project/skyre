// name: `anonymous namespace'::CheckTarget  // src: FO4_PDB (`anonymous namespace'::CheckTarget, Diaphora partial match (Local affinity, ratio 0.796), agrees with candidate rank 1)
#include "types/MagicTargetRefHandle.h"
#include "types/Actor.h"
struct Actor;
struct MagicTarget;
struct MagicTargetRefHandle;
struct Obj;
extern "C" bool ValueModifierEffect_CheckTarget(MagicTargetRefHandle* self);  // 1405e6fc0
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" unsigned char Actor_IsDeferredKill(Actor* a);  // 1406cc970

extern "C" char sub_1405d9d90(MagicTargetRefHandle* arArgs /* name src: FO4_PDB */) {
    if (!ValueModifierEffect_CheckTarget(arArgs))
        return 0;
    if (!arArgs->target)
        return 0;
    Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)arArgs->target);  // src: GUESS (medium)
    if (!actor)
        return 0;
    if (Actor_IsDeferredKill(actor))
        return 0;
    // actorState1 flag bits 0x1E00000 == 0x200000 mean the actor is excluded
    if ((*(unsigned int*)(&actor->actorState1) & 0x1E00000) == 0x200000)
        return 0;
    // Returns true when the actor is not in ragdoll state and boolBits sign bit is clear
    if (!actor->ShouldBeRagdolled() || *(int*)&actor->boolBits < 0)
        return 1;
    return 0;
}
