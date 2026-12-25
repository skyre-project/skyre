// name: `anonymous namespace'::CheckShouldSpectate  // src: FO4_PDB (`anonymous namespace'::CheckShouldSpectate, Diaphora partial match (Same rare KOKA hash, ratio 0.797), agrees with candidate rank 1)
// sub_14071dad0 -- predicate (A, B): B is not the player, A->vtbl[0x718]() false, sub_1406c9870(B) true, B lacks
// bit 14 of +0xe8, B->vtbl[0x4c8](0) false, sub_1406c9f60(B,A) false, sub_140681d60(A) false -> result is
// !(bit 3 of A+0x204).
#include "types/Actor.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "global_names.h"  // global names
struct Actor;

extern "C" void* DAT_143230778;
extern "C" unsigned char Actor_IsAlarmed(Actor*);  // 140681d60

extern "C" bool sub_14071dad0(Actor* apOwner /* name src: FO4_PDB */, Actor* apTarget /* name src: FO4_PDB */) {
    if ((char*)apTarget != g_pPlayer && apOwner->IsInCombat() == 0 && apTarget->IsInActiveCombat() != 0 &&
        ((apTarget->boolBits >> 0xe) & 1) == 0 && apTarget->IsDead(false) == 0 &&
        apTarget->IsInCombatWithActor(apOwner) == 0 && Actor_IsAlarmed(apOwner) == 0)
        return ((apOwner->boolFlags >> 3) & 1) == 0;
    return false;
}
