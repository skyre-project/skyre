// name: ComputeActorDetectionScore  // src: GUESS (confidence: low) (weights actor value via GetClampedActorValue plus range, delta and flag terms, clamps to a max, retu)
// sub_14041fda0: calculates weighted actor detection/perception score from settings and flags
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14041fda0_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041fda0_refr {
    unsigned char _pad_0[0x190];
    int weaponSkill;  // 190  src: GUESS (medium)
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_14041fda0_refr) == 0x198, "Struct_14041fda0_refr layout");
}

extern "C" float ActorValueOwner_GetClampedActorValue(char* self, int idx);  // 140447180

extern "C" float DAT_14182480c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a7658;
extern "C" float DAT_1420a7670;
extern "C" float DAT_1420a7688;
extern "C" float DAT_1420a76a0;
extern "C" float DAT_1420a76b8;
extern "C" float DAT_1420a76d0;
extern "C" float DAT_1420a7718;
extern "C" float DAT_1420a7730;
extern "C" float DAT_1420a7748;
extern "C" float DAT_1420a7760;
extern "C" float DAT_1420a7778;
extern "C" float DAT_1420a7790;
extern "C" float DAT_1420a77a8;
extern "C" float DAT_1420a77c0;
extern "C" float DAT_1420a77d8;
extern "C" float DAT_1420a77f0;
extern "C" float DAT_1420a7808;
extern "C" float DAT_1420a7820;
extern "C" void* DAT_1431df300;

extern "C" float sub_14041fda0(
    char* actor /* src: GUESS (medium) */,
    Struct_14041fda0_refr* refr /* src: GUESS (medium) */,
    float range /* src: GUESS (low) */,
    float delta /* src: GUESS (low) */,
    bool flagA /* src: GUESS (low) */,
    bool flagB /* src: GUESS (low) */,
    bool flagC /* src: GUESS (low) */,
    bool flagD /* src: GUESS (low) */) {
    int idx = refr ? refr->weaponSkill : -1;  // src: GUESS (medium) index stored at 0x190
    if (idx == -1) {
        return 0.0f;
    }

    float valueScale = fGunSpreadSkillMult;  // src: GUESS (low)
    float valueOffset = fGunSpreadSkillBase;  // src: GUESS (low)
    float rangeTerm = fGunSpreadCondMult * range + fGunSpreadCondBase;  // src: GUESS (low)

    float baseValue = ActorValueOwner_GetClampedActorValue(actor, idx);  // src: GUESS (medium) clamped actor value

    float deltaTerm = fabsf(delta) * fGunSpreadDriftMult * kFloat_57p29578 + fGunSpreadDriftBase;  // src: GUESS (low)
    float finalBias = fGunSpreadArmBase + fGunSpreadArmMult;  // src: GUESS (low)
    float bonus = fGunSpreadHeadBase + fGunSpreadHeadMult;  // src: GUESS (low)

    float scaledBase = baseValue * valueScale + valueOffset;  // src: GUESS (low)

    float factorA = (float)(unsigned char)flagA * fGunSpreadIronSightsMult + fGunSpreadIronSightsBase;  // src: GUESS (low)
    float factorB = (float)(unsigned char)flagB * fGunSpreadCrouchMult + fGunSpreadCrouchBase;  // src: GUESS (low)
    float factorC = (float)(unsigned char)flagC * fGunSpreadWalkMult + fGunSpreadWalkBase;  // src: GUESS (low)
    float factorD = (float)(unsigned char)flagD * fGunSpreadRunMult + fGunSpreadRunBase;  // src: GUESS (low)

    // Zero the bonus when the actor is the reference singleton (player check).
    void* ownerRef = actor ? (void*)(actor - 0xB8) : nullptr;  // src: GUESS (medium)
    if (ownerRef == TESObjectREFR_pPlayerRefr) {
        bonus = 0.0f;
    }

    float combined = (scaledBase + rangeTerm + bonus + deltaTerm) * factorA * factorB;  // src: GUESS (low)
    float lastFactor = flagD ? factorD : factorC;  // src: GUESS (low)
    combined *= lastFactor;

    float clamped = 0.0f;  // src: GUESS (medium)
    if (combined >= 0.0f) {
        float hi = kFloat_1_copy10;  // src: GUESS (low)
        clamped = combined < hi ? combined : hi;
    }

    return clamped + finalBias;
}
