// name: Actor::IsInDetectionRange  // src: GUESS (confidence: medium) (both actors must pass GetProcessLevel; squared-distance compared to a global squared constant; else )
// sub_1408210f0: returns 1 if (flag-const)^2 > sub_14086a730(a2,a3) when sub_1406af250(a3) holds, else 0xFFFFFC18 or tail-call sub_1406a2520(a2,a3,3)
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_1408210f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408210f0_ctx;

extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* self, const TESObjectREFR* bOperand);  // 14086a730
extern "C" char DAT_1420a39d0[];

// sub_1406a2520 is Actor::RequestDetectionLevel (tail call when a2 fails the first check)
extern "C" unsigned sub_1408210f0(Opaque_1408210f0_ctx* ctx /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, Actor* other /* src: GUESS (medium) */) {
    unsigned result = 0xFFFFFC18u;  // src: GUESS (low)
    if (!(unsigned)self->Actor::GetProcessLevel())
        return self->RequestDetectionLevel(other, 3);
    if ((unsigned)other->Actor::GetProcessLevel()) {
        float flagConst = *(float*)fCombatDetectionLowDetectionDistance;  // src: GUESS (low)
        float distSq = CombatUtilities_CalculateDistanceSquared_6a730(self, other);  // src: GUESS (low)
        if (flagConst * flagConst > distSq)
            return 1;
    }
    return result;
}
