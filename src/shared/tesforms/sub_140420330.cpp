// name: CalculateHitChance  // src: GUESS (confidence: medium) (computes a 0-100 hit probability from weapon range, distance, spread, and actor values; calls GetCla)
// sub_140420330: calculates combat/weapon hit probability modifier based on distance, actor values, and weapon type
#include "types/Projectile.h"
#include "types/ActorValueOwner.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_140420330_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140420330_unusedA4;

namespace {
// Struct_140420330_fallbackRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140420330_fallbackRef {
    unsigned char _pad_0[0x19A];
    unsigned char scale;  // 19A  src: GUESS (low)
    unsigned char _pad_19B[0x5];
};
static_assert(sizeof(Struct_140420330_fallbackRef) == 0x1A0, "Struct_140420330_fallbackRef layout");
}

namespace {
// Struct_140420330_shooter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140420330_shooter {
    unsigned char _pad_0[0x80];
    unsigned char scale;  // 80  src: GUESS (low)
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_140420330_shooter) == 0x88, "Struct_140420330_shooter layout");
}

namespace {
// Struct_140420330_weapon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140420330_weapon {
    unsigned char _pad_0[0x17C];
    float rangeBase;  // 17C  src: GUESS (low)
    unsigned char _pad_180[0x10];
    int attackType;  // 190  src: GUESS (low)
    unsigned char _pad_194[0x4];
    unsigned char flags;  // 198  src: GUESS (medium)
    unsigned char _pad_199[0x4];
    unsigned char weaponType;  // 19D  src: GUESS (low)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_140420330_weapon) == 0x1A0, "Struct_140420330_weapon layout");
}

extern "C" float DAT_1420a7a30;
extern "C" float DAT_1420a79a0;
extern "C" float DAT_1420a7b38;
extern "C" float DAT_1420a7b20;
extern "C" float DAT_1420a7b50;
extern "C" float DAT_1420a7a60;
extern "C" float DAT_1420a7b08;
extern "C" float DAT_1420a7b68;
extern "C" float DAT_1420a7a18;
extern "C" float DAT_1420a7a00;
extern "C" float DAT_1420a7ac0;
extern "C" float DAT_1420a7af0;
extern "C" float DAT_1420a79e8;
extern "C" float DAT_1420a79d0;
extern "C" float DAT_1420a7850;
extern "C" float DAT_1420a7aa8;
extern "C" float DAT_1420a79b8;

namespace {
__forceinline float min_ss(float a, float b) {
    return a < b ? a : b;
}
__forceinline float max_ss(float a, float b) {
    return a > b ? a : b;
}
}

extern "C" float sub_140420330(
    ActorValueOwner* actor /* src: GUESS (medium) */,
    uint8_t* target /* src: GUESS (medium) */,
    Struct_140420330_weapon* weapon /* src: GUESS (low) */,
    Opaque_140420330_unusedA4* unusedA4 /* src: GUESS (low) */,
    int unusedA5 /* src: GUESS (low) */,
    int unusedA6 /* src: GUESS (low) */,
    Struct_140420330_shooter* shooter /* src: GUESS (low) */,
    Struct_140420330_fallbackRef* fallbackRef /* src: GUESS (low) */,
    float baseMult /* src: GUESS (low) */,
    float distance /* src: GUESS (medium) */,
    float spread /* src: GUESS (low) */) {
    float hitChance = 0.0f;  // src: GUESS (medium)
    bool flagA;  // src: GUESS (low)
    if (!target || (target[0x13] & 1) == 0 || (target[0x1A] == 0x3E ? target : nullptr) != nullptr) {
        flagA = false;
    } else {
        flagA = true;
    }

    Projectile* vcall_res = ((TESObjectREFR*)target)->AsProjectile();
    bool flagB = (vcall_res != 0);  // src: GUESS (low)

    TESObjectREFR* targetActor = (TESObjectREFR*)((target[0x1A] == 0x3E) ? target : nullptr);  // src: GUESS (low)
    uint8_t* targetData = targetActor ? (target + 0xB8) : nullptr;  // src: GUESS (low)

    float scale;  // src: GUESS (low)
    if (shooter) {
        scale = shooter->scale;
    } else if (fallbackRef) {
        scale = fallbackRef->scale;
    } else {
        scale = 1.0f;
    }
    if (flagB) {
        scale = 1.0f;
    }

    float clampedMult = min_ss(fVATSScreenPercentFactor, 1.0f);  // src: GUESS (low)
    float mixedMult = (clampedMult * baseMult) + (1.0f - clampedMult);  // src: GUESS (low)

    if (!weapon) {
        goto LABEL_61D;
    }
    {
        int weaponType = (int8_t)weapon->weaponType;  // src: GUESS (low)
        if ((uint32_t)(weaponType + 1) <= 7) {
            goto LABEL_61D;
        }
        if ((uint8_t)(weaponType - 7) > 2 || (((uint8_t)(weaponType - 7)) & 0xFD) == 0) {
            if ((((uint8_t)(weaponType - 7)) & 0xFD) == 0 && ((weapon->flags >> 5) & 1) != 0 && distance > weapon->rangeBase) {
                return 0.0f;
            }
            float reach = tanf((fVATSRangeSpreadUncertainty + fVATSSpreadMult) * 0.017453292f) * distance;  // src: GUESS (low)
            float powResult = powf(reach, fVATSDistanceFactor);  // src: GUESS (low)
            float spreadTerm = (spread * 0.33333334f) * spread;  // src: GUESS (low)
            if (flagB) {
                spreadTerm = fVATSGrenadeTargetArea;
            } else {
                float doubleReach = reach + reach;  // src: GUESS (low)
                if (doubleReach < spread) {
                    spreadTerm = spreadTerm * (doubleReach / spread);
                }
                if (flagA) {
                    spreadTerm = spreadTerm * fVATSDestructibleMult;
                }
            }
            hitChance = min_ss((0.31830987f / powResult) * spreadTerm, fVATSRangeSpreadMax) * (fVATSHitChanceMult * mixedMult) * scale;
            if (flagA || flagB) {
                hitChance = hitChance * 100.0f;
                if (hitChance > 0.0f) {
                    hitChance = max_ss(hitChance, 1.0f);
                }
            }
            goto LABEL_637;
        } else {
            float rangeBase = weapon->rangeBase;  // src: GUESS (low)
            if (distance > fVATSThrownWeaponRangeMult * rangeBase) {
                return 0.0f;
            }
            int attackType = weapon->attackType;  // src: GUESS (low)
            float falloff = 1.0f - (max_ss(distance - fVATSGrenadeRangeMin, 0.0f) / ((fVATSGrenadeRangeMult * rangeBase) - fVATSGrenadeRangeMin));  // src: GUESS (low)
            if ((uint32_t)(attackType - 6) <= 0x11) {
                float constantB = fVATSGrenadeSkillFactor;  // src: GUESS (low)
                hitChance = (actor->GetClampedActorValue(attackType) * constantB) * 0.0099999998f;
            }
            hitChance = (((hitChance + 1.0f) - fVATSSkillFactor) + falloff) * fVATSGrenadeChanceMult * 100.0f;
            goto LABEL_637;
        }
    }

LABEL_61D:
    if (distance <= fVATSMeleeMaxDistance) {
        hitChance = 100.0f;
    }

LABEL_637:
    if (targetData) {
        if (actor->GetActorValue(0x36) > 0.0f) {
            hitChance = hitChance * fVATSStealthMult;
        }
    }
    return min_ss(fVATSMaxChance, hitChance) * 0.0099999998f;
}
