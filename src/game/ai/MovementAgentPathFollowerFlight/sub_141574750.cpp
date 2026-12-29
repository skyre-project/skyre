// name: MovementAgentPathFollowerFlight::GetPositionAtDistance  // src: GUESS (confidence: medium) (walks sample distance table, interpolates t, then evaluates curve point at distance)
// Reconstructs sub_141574750 (evaluates curve position at distance a2).
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long MovementAgentPathFollowerFlight_EvaluateBezierPoint(void* a1, void* out, float a3);  // 141574590
extern "C" float DAT_141b5be28;

namespace {
struct Pt3 {
    uint32_t x, y;
    float z;
};
struct Sample4 {
    float x, y, z, dist;
};
struct CurveObj {
    Pt3* pts;
    uint64_t pad08;
    uint32_t ptCount;
    uint32_t pad14;
    Sample4* samples;
    uint64_t pad20;
    uint32_t sampleCount;
};
}  // namespace

extern "C" void sub_141574750(CurveObj* curve /* src: GUESS (medium) */, float distance /* src: GUESS (high) */, Pt3* outPos /* src: GUESS (medium) */) {
    unsigned int i = 0;
    float one = kFloat_1_copy10;
    float t = one;
    unsigned int n = curve->sampleCount;
    if (n) {
        Sample4* s = curve->samples;
        while (true) {
            float d = s[i].dist;
            if (distance < d) {
                --i;
                float prev = s[i].dist;
                t = ((distance - prev) / (d - prev) + (float)(unsigned int)i) / (float)(unsigned int)(n - 1);
                if (t == 0.0f && curve->ptCount > 0) {
                    Pt3* p = curve->pts;
                    outPos->x = p[0].x;
                    outPos->y = p[0].y;
                    outPos->z = p[0].z;
                    return;
                }
                break;
            }
            if (++i >= n)
                break;
        }
    }
    if (t == one) {
        unsigned int cnt = curve->ptCount;
        if (cnt) {
            Pt3* p = curve->pts;
            unsigned int last = cnt - 1;
            outPos->x = p[last].x;
            outPos->y = p[last].y;
            outPos->z = p[last].z;
            return;
        }
    }
    float tmp[4];
    Pt3* res = (Pt3*)MovementAgentPathFollowerFlight_EvaluateBezierPoint(curve, tmp, t);
    outPos->x = res->x;
    outPos->y = res->y;
    outPos->z = res->z;
}
