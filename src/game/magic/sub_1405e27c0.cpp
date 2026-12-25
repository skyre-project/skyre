// name: `anonymous namespace'::TargetIsPlayer  // src: FO4_PDB (`anonymous namespace'::TargetIsPlayer, exact hash of the masked bytes, unique on both sides)
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(Obj* p);  // 1405d26e0
extern "C" void* DAT_1431df300;

extern "C" bool sub_1405e27c0(Actor** arArgs /* name src: FO4_PDB */) {
    Actor* actor = *arArgs;  // src: GUESS (medium)
    if (!actor) return false;
    if (!MagicTarget_GetTargetAsActor((Obj*)actor)) return false;
    // Compare the resolved actor against the global singleton (likely the player).
    return MagicTarget_GetTargetAsActor((Obj*)*arArgs) == TESObjectREFR_pPlayerRefr;
}
