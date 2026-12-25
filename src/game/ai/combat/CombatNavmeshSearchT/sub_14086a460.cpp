// name: CombatNavmeshSearchT::Distance  // src: GUESS (confidence: medium) (euclidean distance of two sub_140869020 points)
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CombatUtilities.h"
#include <math.h>
// Euclidean distance between sub_140869020(a1,t) and sub_140869020(a2,t); sqrt(0) if either pointer is null.
#include <intrin.h>

namespace {
struct Pair {
    long long xy;
    union {
        float z;
        int zi;
    };
    int pad;
};
}

extern "C" float sub_14086a460(TESObjectREFR* first /* src: GUESS (medium) */, Actor* second /* src: GUESS (medium) */, float t) {
    if (!first || !second)
        return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(0.0f)));
    Pair pa;  // src: GUESS (medium) point A
    Pair pb;  // src: GUESS (medium) point B
    pa.xy = 0;
    pa.zi = 0;
    pb.xy = 0;
    pb.zi = 0;
    CombatUtilities::CalculateAnticipatedLocation(first, t, (float*)&pa);
    CombatUtilities::CalculateAnticipatedLocation(second, t, (float*)&pb);
    float* p = (float*)&pa;  // src: GUESS (low) float view of point A
    float* q = (float*)&pb;  // src: GUESS (low) float view of point B
    float dz = pa.z - pb.z;
    float dy = p[1] - q[1];
    float dx = p[0] - q[0];
    float s = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium) squared distance
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
}
