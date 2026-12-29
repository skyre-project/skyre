// name: EnhanceWeaponEffect::GetCastAnimationSlot  // src: GUESS (confidence: medium) (checks both equipped hand weapons and a flag at target+0xcc, then returns a cached slot id via outSl)
// Cached-slot lookup on a vtable-provided object; caches per-slot id in DAT_1420b5788/DAT_1420b578c.
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include "global_names.h"  // global names

// Opaque_14064d4f0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14064d4f0_arg2;

// Opaque_14064d4f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14064d4f0_arg3;
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor* self, bool left);  // 1406ca140
extern "C" TESForm* Actor_GetEquippedWeaponEnchantment(Actor* self, bool b);  // 1406ca170
extern "C" unsigned int MagicSystem_RegisterNoCastReason(void* fn);  // 140153890
extern "C" unsigned long long GetSetting_sMagicEnhanceWeaponNoWeapon();  // 14064d610
extern "C" unsigned long long GetSetting_sMagicEnhanceWeaponWeaponEnchanted();  // 14064d620
extern "C" int DAT_1420b5788;
extern "C" int DAT_1420b578c;

extern "C" char sub_14064d4f0(char* self /* src: GUESS (medium) */, Opaque_14064d4f0_arg2* arg2 /* src: GUESS (low) */, Opaque_14064d4f0_arg3* arg3 /* src: GUESS (low) */, int* outSlot /* src: GUESS (medium) */) {
    if (!self) return 0;
    Actor* target = (Actor*)((*(void* (**)(char*))(*(char**)self + 0x60))(self));  // src: GUESS (low) vtbl slot 0x60 result
    if (!target) return 0;
    TESObjectWEAP* weaponL = Actor_GetCurrentWeapon(target, true);  // src: GUESS (medium) retail 0x14064d51e: dl = 1
    TESObjectWEAP* weaponR = target->GetCurrentWeapon(false);  // src: GUESS (medium) retail 0x14064d532: edx = 0
    bool leftOk = true;  // src: GUESS (low)
    if (weaponL) {
        if (!Actor_GetEquippedWeaponEnchantment(target, true)) leftOk = false;
    }
    bool rightOk = !weaponR || Actor_GetEquippedWeaponEnchantment(target, false) != 0;  // src: GUESS (low)
    if ((weaponL || weaponR) && (target->actorState2.weaponState & 0xe0u) >= 0x60u) {
        if (!leftOk || !rightOk) return 1;
        // cache slot is -1 until the first registration
        int slot = g_EnhanceWeaponEffect_GetCastAnimationSlot_int_2;  // src: GUESS (medium) cached id, second variant
        if (slot == -1) {
            slot = MagicSystem_RegisterNoCastReason((void*)(&GetSetting_sMagicEnhanceWeaponWeaponEnchanted));
            g_EnhanceWeaponEffect_GetCastAnimationSlot_int_2 = slot;
        }
        *outSlot = slot;
    } else {
        int slot = g_EnhanceWeaponEffect_GetCastAnimationSlot_int;  // src: GUESS (medium) cached id, first variant
        if (slot == -1) {
            slot = MagicSystem_RegisterNoCastReason((void*)(&GetSetting_sMagicEnhanceWeaponNoWeapon));
            g_EnhanceWeaponEffect_GetCastAnimationSlot_int = slot;
        }
        *outSlot = slot;
    }
    return 0;
}
