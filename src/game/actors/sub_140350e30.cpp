// name: StartCombat_Execute  // src: EXE (script command table entry 14207f170 "StartCombat": its execute function)
// sub_140350e30: script command handler for actor combat/AI target setup
#include "types/CombatController.h"
#include "types/Struct_14071fe20.h"
#include "types/ProcessLists.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/MagicItem.h"
#include "types/AIProcess.h"
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct MagicCaster;
struct MagicItem;
struct PlayerCharacter;
struct TESFaction;
struct TESObjectREFR;

// Opaque_140350e30_magicCaster: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140350e30_magicCaster;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned char CombatController_IsTarget(void* combatController, void* actor);  // 1405610d0: retail passes rdx = the target (2026-11-12)
extern "C" void CombatController_SetInactive(void* self, char v);  // 140562740
extern "C" bool MagicCaster_CastSpell(MagicCaster* self, MagicItem* spell, Actor* target, unsigned char flags);  // 1405ca260
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40
extern "C" void Actor_SetPlayerResistingArrest(Actor* unused, char on, TESFaction* obj);  // 1406844b0
extern "C" bool Actor_IsinDialogue(Actor* self);  // 1406a15e0
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, void* p4);  // 1406f5520
extern "C" void* AIProcess_GetCurrentPackageSpell(void* self);  // 14071fe20
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* a);  // 140741350
extern "C" long long PlayerCharacter_InterruptSleep(PlayerCharacter* a);  // 140741580
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da

extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;

extern "C" bool sub_140350e30(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outTime /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    Actor* target = nullptr;  // src: GUESS (medium) (out param of ParseParameters) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    if (!Script_ParseParameters(self, (char*)data, off, refr, sourceRef, script, ctx, &target))
        return false;

    if (!refr || ((char*)refr) == TESObjectREFR_pPlayerRefr)
        return true;

    Actor* actor = (Actor*)RTDynamicCast_a97da(refr, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) (RTDynamicCast to Actor)
    if (!actor)
        return true;

    if (actor->IsDead(0))
        return true;

    if (!target)
        return true;

    if (((TESObjectREFR*)target)->IsDead(0))
        return true;

    if (!actor->currentProcess || !target->currentProcess)
        return true;

    if (Actor_IsinDialogue(actor)) {
        if ((char*)target != g_pPlayer)
            return true;
    } else {
        if ((char*)target == g_pPlayer && PlayerCharacter_IsSleepingorResting((PlayerCharacter*)g_pPlayer)) {
            PlayerCharacter_InterruptSleep((PlayerCharacter*)g_pPlayer);
            ProcessLists_pInstance->RemoveActorFromTempChangeList(actor);
        }
    }

    bool flag = ((actor->boolBits >> 30) & 1) != 0;  // src: GUESS (low) (bit 30 of boolBits)
    if (!actor->IsInCombatantFaction() && flag) {
        TESFaction* obj = Actor_GetCrimeTrackingFaction(actor);  // src: GUESS (low)
        Actor_SetPlayerResistingArrest(actor, 1, obj);
    }

    CombatController* combatCtrl = actor->combatController;  // src: GUESS (medium)
    if (!combatCtrl || !CombatController_IsTarget(combatCtrl, target)) {
        AIProcess* process = (AIProcess*)(*(long long*)&actor->currentProcess);  // src: GUESS (medium)
        if (process) {
            AIProcess_EnterCombat(process, actor, target, 0);
            Actor* combatCtrl2 = (Actor*)(*(char**)&actor->combatController);  // src: GUESS (low)
            if (combatCtrl2)
                CombatController_SetInactive(combatCtrl2, 0);
        }
    }

    if (actor->combatController && AIProcess_GetCurrentPackageSpell(actor->currentProcess)) {
        Opaque_140350e30_magicCaster* magicCaster = (Opaque_140350e30_magicCaster*)((long long* (*)(char*, unsigned int))(*(const Actor_vtbl**)(actor))->GetMagicCaster)((char*)actor, 4);  // src: GUESS (medium)
        if (magicCaster) {
            MagicItem* process2 = (MagicItem*)AIProcess_GetCurrentPackageSpell(actor->currentProcess);  // src: GUESS (low)
            MagicCaster_CastSpell((MagicCaster*)magicCaster, process2, actor, 0);
        }
    }

    return true;
}
