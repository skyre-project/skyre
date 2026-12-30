// name: bhkWorld::ClampToBroadPhaseBox  // src: GUESS (confidence: low) (whether a position lies within the box of the world and, when not, moves it to the edge; SetHavokWorldCentre calls it)
// sub_141082100: clamp a position against a box (centre a1[0xC5B], half extents a1[0xC72], margins a1[0xC71]/a1[0xC73]);
// when it left the box, pull each axis back by the margin and, if the result is still far enough from the centre, call
// the world-shift routine sub_1410493b0
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" void bhkWorld_SethkOrigin(__m128* self, __m128* arOrigin);  // 1410493b0
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_141829430[];

extern "C" bool sub_141082100(__m128* world /* src: GUESS (medium) */, __m128* position /* src: GUESS (medium) */) {
    __m128 pos = *position;
    __m128 centre = world[0xC5B];
    __m128 delta = _mm_sub_ps(pos, centre);
    bool outside = false;
    for (int i = 0; i < 3 && !outside; ++i)
        outside = fabsf(((float*)&delta)[i]) >= world[0xC72].m128_f32[i];
    if (!outside)
        return false;

    float* v = (float*)&pos;
    for (int i = 0; i < 3; ++i) {
        float margin = world[0xC73].m128_f32[i] - world[0xC71].m128_f32[i];
        float s = (!(v[i] >= 0.0f)) ? -1.0f : 1.0f;
        float t = margin * s + v[i];
        if (s * t > 0.0f)
            v[i] = v[i] - t;
    }
    int mask = _mm_movemask_ps(_mm_cmple_ps(
                   _mm_and_ps(_mm_sub_ps(pos, centre), *(__m128*)kMask_AllA_copy2),
                   *(__m128*)kVec4_0p5)) &
               7;
    bool changed = mask != 7;
    if (changed)
        bhkWorld_SethkOrigin(world, &pos);
    return changed;
}
