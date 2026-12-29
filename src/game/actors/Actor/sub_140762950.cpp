// name: PlayerCharacter::MoveDragonPatrolMarker  // src: GUESS (confidence: medium) (stores the mode, moves iDragonPatrolMarkerReference 1000 units above the player's height, re-evaluates the mount's package)
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "global_names.h"  // global names
struct Actor;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void TESObjectREFR_SetLocationOnReference(void*, const void*);  // 1402f0ef0
extern "C" void Actor_EvaluatePackage(Actor*, char, char);  // 14067f7b0
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" int DAT_143244a84;
extern "C" float DAT_143244c98;
extern "C" char DAT_143244c90[];
extern "C" unsigned DAT_1420a0430;
extern "C" PlayerCharacter* DAT_143230778;
// Stores the argument, positions the looked-up ref 1000 units above the player, then evaluates the player's mount package.
extern "C" void sub_140762950(int mode /* src: GUESS (low) */) {
    g_PlayerCharacter_LoadGame_data = mode;
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(iDragonPatrolMarkerReference), 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)
    g_PlayerCharacter_FastTravel_float_3 = g_pPlayer->data.location.z + 1000.0f;
    if (ref) TESObjectREFR_SetLocationOnReference(ref, g_PlayerCharacter_FastTravel_float);
    RefGuard g(0);
    if ((g_pPlayer)->GetMount(&g.p)) Actor_EvaluatePackage((Actor*)g.p, 0, true);
}
