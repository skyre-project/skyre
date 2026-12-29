// name: CombatAIFormulas::CalcEffectiveDistance  // src: LE_MAP (?CalcEffectiveDistance@CombatAIFormulas@@SAXPAVActor@@0AAM1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f2e50: computes min/max distance bounds between two references
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CombatUtilities.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool Actor_IsHovering(Actor* self);  // 1406a4f80
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(Actor* a, Actor* b);  // 14086a730

extern "C" float DAT_1420a1630;
extern "C" float DAT_1420a1678;

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1408f2e50(Actor* actor /* src: GUESS (medium) */, Actor* other /* src: GUESS (medium) */, float* minDistance /* src: GUESS (medium) */, float* maxDistance /* src: GUESS (medium) */) {
    Actor* const self_ = actor;
    *minDistance = 0.0f;
    *maxDistance = 0.0f;

    uint32_t flags = actor->actorState1.lifeState & 0x1C0000;
    if (flags != 0 && flags != 0x140000 && !Actor_IsHovering(self_)) {
        *minDistance = fCombatFlightEffectiveDistance;
        *maxDistance = fCombatFlightEffectiveDistance;
        return;
    }

    if (other) {
        NiPoint3 anticipatedActor;
        NiPoint3 anticipatedOther;

        CombatUtilities::CalculateAnticipatedLocation(self_, fCombatEffectiveDistanceAnticipateTime, &anticipatedActor.x);
        CombatUtilities::CalculateAnticipatedLocation(other, fCombatEffectiveDistanceAnticipateTime, &anticipatedOther.x);
        float directDistanceSq = CombatUtilities_CalculateDistanceSquared_6a730(self_, other);

        float fromOtherX = self_->data.location.x - anticipatedOther.x;
        float fromOtherY = self_->data.location.y - anticipatedOther.y;
        float fromOtherZ = self_->data.location.z - anticipatedOther.z;
        float fromOtherSq = (fromOtherX * fromOtherX + fromOtherY * fromOtherY) + fromOtherZ * fromOtherZ;

        float anticipatedX = anticipatedActor.x - anticipatedOther.x;
        float anticipatedY = anticipatedActor.y - anticipatedOther.y;
        float anticipatedZ = anticipatedActor.z - anticipatedOther.z;
        float anticipatedSq = (anticipatedY * anticipatedY + anticipatedX * anticipatedX) + anticipatedZ * anticipatedZ;

        __m128 v_d0 = _mm_set_ss(directDistanceSq);
        __m128 v_d1 = _mm_set_ss(fromOtherSq);
        __m128 v_d2 = _mm_set_ss(anticipatedSq);

        __m128 vmin = _mm_min_ss(_mm_min_ss(v_d2, v_d1), v_d0);
        __m128 vmax = _mm_max_ss(_mm_max_ss(v_d2, v_d1), v_d0);

        *minDistance = _mm_cvtss_f32(_mm_sqrt_ss(vmin));
        *maxDistance = _mm_cvtss_f32(_mm_sqrt_ss(vmax));
    }
}
