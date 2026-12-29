// EnhanceWeaponEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EnhanceWeaponEffect.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with EnhanceWeaponEffect.cpp.
#include "types/EnhanceWeaponEffect.h"
#include "types/TESForm.h"
#include "types/TESObjectWEAP.h"
#include "types/Actor.h"
struct Actor;
struct MagicTarget;
struct TESObjectWEAP;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor*, unsigned long long);  // 1406ca140
extern "C" TESForm* Actor_GetEquippedWeaponEnchantment(Actor* self, bool b);  // 1406ca170

// sub_14064d460  name: EnhanceWeaponEffect::ClearWeaponEnchantment  // src: FO4_PDB (?ClearWeaponEnchantment@EnhanceWeaponEffect@@AEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 9.3 above the next one)
// sub_14064d460: validates object via vtbl+0x4c8 and ca140/ca170 probes, then tests flags at +0xCC >= 0x60 (bool predicate)
bool EnhanceWeaponEffect::ClearWeaponEnchantment() {
    SKD_FN(14064d460);
    Obj** handle /* src: GUESS (medium) */ = (Obj**)this;
    Obj* obj = *handle;  // src: GUESS (medium)
    if (!obj)
        return false;
    Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)obj);  // src: GUESS (medium)
    if (!actor)
        return false;
    // vtbl slot 0x99 = IsDead; reject dead actors first
    if (actor->IsDead(false))
        return false;
    if ((actor->GetCurrentWeapon(false) && !Actor_GetEquippedWeaponEnchantment(actor, false)) || (((void* (*)(char*, bool))Actor_GetCurrentWeapon)((char*)actor, true) && !Actor_GetEquippedWeaponEnchantment(actor, true))) {
        unsigned flags = actor->actorState2.weaponState;  // src: GUESS (low)
        return (flags & 0xe0u) >= 0x60u;
    }
    return false;
}
