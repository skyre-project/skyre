// CombatProjectileAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatProjectileAimController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatProjectileAimController.cpp.
#include "types/MagicCaster.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/CombatProjectileAimController.h"
#include "types/BGSProjectile.h"
#include "types/CombatUtilities.h"
#include "global_names.h"  // global names

// Opaque_14080c040_collisionFilter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14080c040_collisionFilter;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1417ed698;

// sub_14080c040  name: CombatProjectileAimController::CheckProjectileAim  // src: LE_MAP (?CheckProjectileAim@CombatProjectileAimController@@QBE_NPAVActor@@0ABVNiPoint3@@11@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatLineOfSightCheck
bool CombatProjectileAimController::CheckProjectileAim(Actor* sourceRef /* src: GUESS (low) */, Actor* ignoreActor /* src: GUESS (medium) */, float* rayOrigin /* src: GUESS (medium) */, Opaque_14080c040_collisionFilter* collisionFilter /* src: GUESS (low) */, float* targetPos /* src: GUESS (medium) */) {
    SKD_FN(14080c040);
    Actor* hitObj = nullptr;  // src: GUESS (high) hit reference out-param
    float hitPos[3];  // src: GUESS (high) hit point out-param
    hitPos[0] = NiPoint3_ZERO;
    hitPos[1] = g_HighProcessData_ctor_float;
    hitPos[2] = g_HighProcessData_ctor_float_2;

    if (!(unsigned char)sourceRef->TraceProjectilePath(this->projectile, this->projectileSpeed, rayOrigin, (float*)collisionFilter, hitPos, &hitObj, nullptr)) {
        return true;
    }

    Actor* actor = nullptr;  // src: GUESS (medium) hit object resolved as actor
    if (hitObj) {
        // object type byte 0x3E marks an actor
        if (hitObj->formType == 0x3E) {
            actor = hitObj;
        }
        if (actor) {
            if (actor == ignoreActor) {
                return true;
            }
            if ((((uint32_t)this->ownerID >> 2) & 1) != 0 && sourceRef->IsInCombatWithActor(actor)) {
                return true;
            }
            return false;
        }
    }

    float maxDist = this->projectileRadius;  // src: GUESS (medium) max sight distance
    if (maxDist <= 0.0f) {
        return false;
    }

    float hx = hitPos[0];  // src: GUESS (medium) hit point x
    float hy = hitPos[1];  // src: GUESS (medium) hit point y
    float hz = hitPos[2];  // src: GUESS (medium) hit point z

    float dx = hx - targetPos[0];  // src: GUESS (medium) offset from target
    float dy = hy - targetPos[1];  // src: GUESS (medium) offset from target
    float dz = hz - targetPos[2];  // src: GUESS (medium) offset from target

    // hit point beyond max distance from target: no sight
    if ((dy * dy + dx * dx + dz * dz) >= (maxDist * maxDist)) {
        return false;
    }

    float eps = kFloat_0p0001;  // src: GUESS (low) pull-back factor
    float adjPos[3];  // src: GUESS (medium) hit point pulled back toward origin
    adjPos[0] = hx - (hx - rayOrigin[0]) * eps;
    adjPos[2] = hz - (hz - rayOrigin[2]) * eps;
    adjPos[1] = hy - (hy - rayOrigin[1]) * eps;

    return MagicCaster::RunExplosionLOSPick(adjPos, ignoreActor);
}
