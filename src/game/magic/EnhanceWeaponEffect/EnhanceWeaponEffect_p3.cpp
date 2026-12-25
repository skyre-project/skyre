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
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor*, unsigned long long);
extern "C" TESForm* sub_1406ca170(Actor* self, bool b);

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
    if ((actor->GetCurrentWeapon(false) && !sub_1406ca170(actor, false)) || (((void* (*)(char*, bool))Actor_GetCurrentWeapon)((char*)actor, true) && !sub_1406ca170(actor, true))) {
        unsigned flags = actor->actorState2.weaponState;  // src: GUESS (low)
        return (flags & 0xe0u) >= 0x60u;
    }
    return false;
}
