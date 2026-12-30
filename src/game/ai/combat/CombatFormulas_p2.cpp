// CombatFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatFormulas.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatFormulas.cpp.
#include "types/CombatFormulas.h"
#include "types/TESNPC.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESCombatStyle.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdint.h>
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include <emmintrin.h>
#include <math.h>
#include <string.h>
#include "ref_release.h"
#include "bs_spin_lock.h"
#include "types/TESObjectWEAP.h"
#include <float.h>
#include <stddef.h>
#include "types/TESAmmo.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14041edd0_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041edd0_owner {
    unsigned char _pad_0[0x158];
    long long race;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041edd0_owner) == 0x160, "Struct_14041edd0_owner layout");
}

extern "C" float CombatFormulas_CalcWeaponDamagePerSecond(void*, char*, TESAmmo*);  // 14041ec50
extern "C" char* Actor_GetCombatStyle(void*);  // 1406c8000
extern "C" int TESObjectWEAP_GetCombatWeaponType(TESObjectWEAP*);  // 14028c260
extern "C" char TESRace_QCanUseMeleeWeapons(void*);  // 1403e8300
extern "C" float DAT_1420a7100;
extern "C" float DAT_1420a7c28;

// sub_14041edd0  name: CombatFormulas::CalcCombatWeaponDPS  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; CombatFormulas::CalcCombatWeaponDPS: the damage of a weapon with its ammo times its speed and the factors of the combat style; the combat inventory scores melee weapons with it)
// static
float CombatFormulas::CalcCombatWeaponDPS(TESObjectREFR* self_14041edd0, TESObjectWEAP* actorState /* src: GUESS (medium) */, TESAmmo* extraForm /* src: GUESS (low) */, char* dataBlock__p /* src: GUESS (medium) */) {
    SKD_FN(14041edd0);
    TESCombatStyle* dataBlock = (TESCombatStyle*)dataBlock__p;
    TESObjectREFR* self = self_14041edd0;
    if (actorState != 0 && ((*(unsigned char*)&actorState->weaponData.flags2 >> 6) & 1) != 0) return 0.0f;
    float magnitude;  // src: GUESS (medium)
    Struct_14041edd0_owner* owner;  // src: GUESS (medium)
    if ((char)self->formType == '+') {
        magnitude = CombatFormulas_CalcWeaponDamagePerSecond((long long*)self + 0x1d, (char*)actorState, extraForm);  // src: GUESS (low)
        owner = (Struct_14041edd0_owner*)(long long*)self;
        if (dataBlock == 0) dataBlock = (TESCombatStyle*)(char*)((TESNPC*)self)->GetCombatStyle();  // class: GUESS (confidence: medium) (read, not recorded)
    } else {
        owner = (Struct_14041edd0_owner*)(long long*)self->data.objectReference;
        magnitude = CombatFormulas_CalcWeaponDamagePerSecond((long long*)self + 0x17, (char*)actorState, extraForm);  // src: GUESS (low)
        if (dataBlock == 0) dataBlock = (TESCombatStyle*)Actor_GetCombatStyle(self);
    }
    if (actorState != 0) {
        int stateKind = TESObjectWEAP_GetCombatWeaponType(actorState);  // src: GUESS (low)
        if (stateKind == 3)
            magnitude = magnitude * 0.1f;
        else if (stateKind == 4)
            magnitude = 0.0f;  // src: GUESS (low)
        if (actorState->weaponData.animationType != 0) goto L_after;
    }
    if (owner->race != 0 && TESRace_QCanUseMeleeWeapons((void*)owner->race) != 0) magnitude = magnitude * fDamageUnarmedPenalty;  // retail +0xc3: rcx = [rbp+0x158] (the race), not the owner (src: GUESS (low))
L_after:
    if (dataBlock != 0) {
        if (actorState == 0 || actorState->weaponData.animationType == 0)
            magnitude = magnitude * dataBlock->generalData.unarmedScoreMult;
        else if ((((unsigned)*(char*)&actorState->weaponData.animationType - 7u) & 0xfd) == 0)
            magnitude = magnitude * dataBlock->generalData.rangedScoreMult;  // src: GUESS (low)
        else
            magnitude = magnitude * dataBlock->generalData.meleeScoreMult;  // src: GUESS (low)
    }
    if (actorState != 0 && ((actorState->weaponData.flags2 >> 13) & 1) != 0) magnitude = magnitude + fCombatBoundWeaponDPSBonus;
    return magnitude;  // src: GUESS (low)
}
