// name: CombatAIFormulas::CalcEffectiveDistance  // src: LE_MAP (?CalcEffectiveDistance@CombatAIFormulas@@SAXPAVActor@@0AAM1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408f2e50: computes min/max distance bounds between two references
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CombatUtilities.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool Actor_IsHovering(Actor* a1);  // 1406a4f80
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

extern "C" void sub_1408f2e50(Actor* a1, Actor* a2, float* a3, float* a4) {
    Actor* const self_ = a1;
    *a3 = 0.0f;
    *a4 = 0.0f;

    uint32_t flags = a1->actorState1.lifeState & 0x1C0000;
    if (flags != 0 && flags != 0x140000 && !Actor_IsHovering(self_)) {
        *a3 = fCombatFlightEffectiveDistance;
        *a4 = fCombatFlightEffectiveDistance;
        return;
    }

    if (a2) {
        NiPoint3 pt1;
        NiPoint3 pt2;

        CombatUtilities::CalculateAnticipatedLocation(self_, fCombatEffectiveDistanceAnticipateTime, &pt1.x);
        CombatUtilities::CalculateAnticipatedLocation(a2, fCombatEffectiveDistanceAnticipateTime, &pt2.x);
        float d0 = CombatUtilities_CalculateDistanceSquared_6a730(self_, a2);

        float dx1 = self_->data.location.x - pt2.x;
        float dy1 = self_->data.location.y - pt2.y;
        float dz1 = self_->data.location.z - pt2.z;
        float d1 = (dx1 * dx1 + dy1 * dy1) + dz1 * dz1;

        float dx2 = pt1.x - pt2.x;
        float dy2 = pt1.y - pt2.y;
        float dz2 = pt1.z - pt2.z;
        float d2 = (dy2 * dy2 + dx2 * dx2) + dz2 * dz2;

        __m128 v_d0 = _mm_set_ss(d0);
        __m128 v_d1 = _mm_set_ss(d1);
        __m128 v_d2 = _mm_set_ss(d2);

        __m128 vmin = _mm_min_ss(_mm_min_ss(v_d2, v_d1), v_d0);
        __m128 vmax = _mm_max_ss(_mm_max_ss(v_d2, v_d1), v_d0);

        *a3 = _mm_cvtss_f32(_mm_sqrt_ss(vmin));
        *a4 = _mm_cvtss_f32(_mm_sqrt_ss(vmax));
    }
}
