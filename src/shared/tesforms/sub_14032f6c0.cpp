// name: GetVATSValue_Condition  // src: EXE (script command table entry 1420869c0 "GetVATSValue": its condition function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14032f6c0: evaluates hit/magic/combat condition event queries (cases 0..0x14) into a double result.
#include "types/Struct_14032f6c0.h"
#include "types/NiRefObject.h"
#include "types/BGSListForm.h"
#include "types/TESAmmo.h"
#include "types/MagicItem.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/BGSProjectile.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14032f6c0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032f6c0_v14 {
    unsigned char _pad_0[0x19D];
    signed char weaponType;  // 19D  src: GUESS (medium)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_14032f6c0_v14) == 0x1A0, "Struct_14032f6c0_v14 layout");
}

extern "C" char* DAT_1431a5720;
extern "C" char* DAT_143230778;

extern "C" char* VATS_GetFirstQueuedCommand(char* a1);  // 140806d70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float CombatUtilities_GetDistanceBetweenFacingActors(char* a, char* b, char flag, char* c);  // 140866600
extern "C" bool Actor_GetIsDualCasting(char* self);  // 1406d6b30
extern "C" MagicCaster* Actor_GetMagicCasterAt(char* self, int idx);  // 1406d4d20
extern "C" char* EffectSetting_GetProjectile(unsigned long long self, bool useOverride);  // 14014b6a0

namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

__forceinline bool test_bit(unsigned val, int shift) {
    return ((val >> shift) & 1) != 0;
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_14032f6c0(TESObjectREFR* self /* src: GUESS (low) */, int eventCase /* src: GUESS (medium) */, BGSListForm* argValue /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    (void)((void*)self);
    int actorMask = 0;  // src: GUESS (low) -- 0x7F0000 bits of a race/school field
    *result = 0.0;
    bool handled = false;  // src: GUESS (low)

    Struct_14032f6c0* ctx = (Struct_14032f6c0*)VATS_GetFirstQueuedCommand(VATS_pInstance);  // src: GUESS (low)
    if (ctx) {
        RefGuard guard;
        TESObjectREFR* out = nullptr;  // src: GUESS (low) (handle lookup result)
        BSPointerHandleManagerInterface_GetSmartPointer(&ctx->targetHandle, (char**)&out);
        TESObjectREFR* refOut = out;  // src: GUESS (low)
        guard.p = (char*)out;

        switch (eventCase) {
        case 0:
            if (argValue && ((char*)argValue) == (char*)ctx->weapon) {
                *result = 1.0;
            }
            handled = true;
            break;

        case 1: {
            TESForm* d = (TESForm*)ctx->weapon;  // src: GUESS (low)
            if (argValue && d && (int)argValue->GetItemIndex(d) >= 0) {
                *result = 1.0;
            }
            handled = true;
            break;
        }

        case 2:
        case 9:
            *result = 0.0;
            handled = true;
            break;

        case 3:
            if (refOut && argValue && (int)argValue->GetItemIndex((TESForm*)*(char**)&refOut->data.objectReference) >= 0) {
                *result = 1.0;
            }
            handled = true;
            break;

        case 4:
            *result = CombatUtilities_GetDistanceBetweenFacingActors(g_pPlayer, (char*)refOut, 0, nullptr);
            handled = true;
            break;

        case 5:
            if ((int)(long long)((char*)argValue) == ctx->unk10) {
                *result = 1.0;
            }
            handled = true;
            break;

        case 6:
            if ((int)(long long)((char*)argValue) == ctx->actionType) {
                *result = 1.0;
            }
            handled = true;
            break;

        case 7:
            handled = true;
            break;

        case 8:
            if (test_bit(ctx->resultFlags, 3)) {
                *result = 1.0;
            } else {
                *result = 0.0;
            }
            handled = true;
            break;

        case 10: {
            TESForm* d = (TESForm*)ctx->unk50;  // src: GUESS (low)
            if (d && argValue && (int)argValue->GetItemIndex(d) >= 0) {
                *result = 1.0;
            }
            handled = true;
            break;
        }

        case 11:
            if (test_bit(ctx->resultFlags, 5)) {
                *result = 1.0;
            } else {
                *result = 0.0;
            }
            handled = true;
            break;

        case 12:
            if (test_bit(ctx->resultFlags, 7)) {
                *result = 1.0;
            } else {
                *result = 0.0;
            }
            handled = true;
            break;

        case 13:
            if (test_bit(ctx->resultFlags, 6)) {
                *result = 1.0;
            } else {
                *result = 0.0;
            }
            handled = true;
            break;

        case 14:
            if (test_bit(ctx->resultFlags, 8)) {
                *result = 1.0;
            } else {
                *result = 0.0;
            }
            handled = true;
            break;

        case 15: {
            Struct_14032f6c0_v14* unk48 = (Struct_14032f6c0_v14*)ctx->weapon;
            bool eq;
            if (unk48) {
                int unk19D = unk48->weaponType;
                int nextState = unk19D + 3;
                if ((unsigned char)unk19D < 9u) {
                    nextState = unk19D;
                }
                eq = (nextState == (int)(long long)((char*)argValue));
            } else {
                eq = ((int)(long long)((char*)argValue) == 0);
            }
            if (eq) {
                *result = 1.0;
            }
            handled = true;
            break;
        }

        case 16:
            if (ctx->unk05 != 0) {
                *result = 1.0;
            } else {
                *result = 0.0;
            }
            handled = true;
            break;

        case 17:
            if (ctx->unk06 != 0) {
                *result = 1.0;
            } else {
                *result = 0.0;
            }
            handled = true;
            break;

        case 18: {
            Struct_14032f6c0_v14* unk48 = (Struct_14032f6c0_v14*)ctx->weapon;
            int casterType = ctx->actionType;  // src: GUESS (medium)
            if (casterType == 4) {
                if (unk48 && (unsigned char)((unsigned char)unk48->weaponType - 7) <= 2u) {
                    PlayerCharacter* p = (PlayerCharacter*)g_pPlayer;
                    TESAmmo* ammo = p->GetCurrentAmmo();
                    if (ammo) {
                        BGSProjectile* projectile = ammo->data_110.projectile;  // src: COMMONLIB (TESAmmo data.projectile)
                        if (projectile) {
                            actorMask = *(int*)&projectile->data_80 & 0x7F0000;  // BGSProjectileData flags
                        }
                    }
                }
            } else if (casterType == 3) {
                int innerIndex = 1;
                bool isPerformingAction = Actor_GetIsDualCasting(g_pPlayer);
                if (!isPerformingAction) {
                    if (ctx->isLeftHand != 0) {
                        innerIndex = 0;
                    }
                }
                MagicItem* magicItem = ((Actor*)g_pPlayer)->selectedSpells[innerIndex];  // src: COMMONLIB (Actor::selectedSpells[hand])
                if (magicItem) {
                    if (isPerformingAction || (*(MagicItem_vtbl**)magicItem)->IsTwoHanded(magicItem)) {
                        innerIndex = 0;
                    }
                    MagicCaster* magicCasterAt = Actor_GetMagicCasterAt(g_pPlayer, innerIndex);
                    if (magicCasterAt) {
                        MagicItem* currentSpell = (MagicItem*)(*(char**)&magicCasterAt->currentSpell);
                        if (currentSpell) {
                            TESForm* form = currentSpell->GetAVEffect();  // src: GUESS (medium) (the spell's main effect)
                            if (form) {
                                BGSProjectile* projectile = (BGSProjectile*)EffectSetting_GetProjectile((unsigned long long)form, isPerformingAction);  // src: GUESS (medium) (same +0x80 flag mask as the ammo projectile above)
                                if (projectile) {
                                    actorMask = *(int*)&projectile->data_80 & 0x7F0000;
                                }
                            }
                        }
                    }
                }
            }
            if ((1 << ((int)(long long)(char*)&argValue->formFlags)) == actorMask) {
                *result = 1.0;
            }
            handled = true;
            break;
        }

        case 19: {
            int innerIndex = 1;
            bool isPerformingAction = Actor_GetIsDualCasting(g_pPlayer);
            if (!isPerformingAction) {
                if (ctx->isLeftHand != 0) {
                    innerIndex = 0;
                }
            }
            MagicItem* magicItem = ((Actor*)g_pPlayer)->selectedSpells[innerIndex];  // src: COMMONLIB (Actor::selectedSpells[hand])
            if (magicItem) {
                if (isPerformingAction || (*(MagicItem_vtbl**)magicItem)->IsTwoHanded(magicItem)) {
                    innerIndex = 0;
                }
                MagicCaster* magicCasterAt = Actor_GetMagicCasterAt(g_pPlayer, innerIndex);
                if (magicCasterAt) {
                    MagicItem* currentSpell = magicCasterAt->currentSpell;
                    if (currentSpell) {
                        int castKind = currentSpell->GetDelivery();
                        if ((int)(long long)((char*)argValue) == castKind) {
                            *result = 1.0;
                        }
                    }
                }
            }
            handled = true;
            break;
        }

        case 20: {
            int innerIndex = 1;
            bool isPerformingAction = Actor_GetIsDualCasting(g_pPlayer);
            if (!isPerformingAction) {
                if (ctx->isLeftHand != 0) {
                    innerIndex = 0;
                }
            }
            MagicItem* magicItem = ((Actor*)g_pPlayer)->selectedSpells[innerIndex];  // src: COMMONLIB (Actor::selectedSpells[hand])
            if (magicItem) {
                if (isPerformingAction || (*(MagicItem_vtbl**)magicItem)->IsTwoHanded(magicItem)) {
                    innerIndex = 0;
                }
                MagicCaster* magicCasterAt = Actor_GetMagicCasterAt(g_pPlayer, innerIndex);
                if (magicCasterAt) {
                    MagicItem* currentSpell = magicCasterAt->currentSpell;
                    if (currentSpell) {
                        int castKind = currentSpell->GetCastingType();
                        if ((int)(long long)((char*)argValue) == castKind) {
                            *result = 1.0;
                        }
                    }
                }
            }
            handled = true;
            break;
        }

        default:
            break;
        }
    }
    return (bool)(handled);
}
