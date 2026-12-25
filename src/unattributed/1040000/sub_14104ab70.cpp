// name: UpdateSimulationTimeStep  // src: GUESS (confidence: medium) (stores frame delta, computes step from count and rate globals, clamps accumulated time to count*step)
// sub_14104ab70: updates frame delta and simulation time step accumulator globals
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420ccac8;
extern "C" float DAT_1420d1748;
extern "C" float DAT_1420d174c;
extern "C" float DAT_1420d1750;
extern "C" float DAT_1420d1780;
extern "C" unsigned int DAT_1420d18e8;
extern "C" unsigned int DAT_1420d1900;
extern "C" float DAT_1420d1918;
extern "C" float DAT_143336518;

extern "C" void sub_14104ab70(float delta /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    g_UpdateSimulationTimeStep_float_2 = delta;

    float maxDelta;  // src: GUESS (medium) (cap on the step, count * step)
    if (!flag) {
        unsigned int count = uMaxNumPhysicsStepsPerUpdate_HAVOK;  // src: GUESS (medium)
        float step = fMaxTime_HAVOK * g_BSTimer_SetGlobalTimeMultiplier_float;  // src: GUESS (medium)
        g_bhkWorld_float = step;
        maxDelta = (float)count * step;
    } else {
        unsigned int count = uMaxNumPhysicsStepsPerUpdateComplex_HAVOK;  // src: GUESS (medium)
        float step = fMaxTimeComplex_HAVOK * g_BSTimer_SetGlobalTimeMultiplier_float;  // src: GUESS (medium)
        g_bhkWorld_float = step;
        maxDelta = (float)count * step;
    }

    float accum = g_UpdateSimulationTimeStep_float_3;  // src: GUESS (medium) (accumulator global)
    float total = accum + delta;  // src: GUESS (medium)
    float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(total), _mm_set_ss(maxDelta)));  // src: GUESS (medium) (total clamped to maxDelta)

    // Small remainder goes back into the accumulator; otherwise the clamped amount is consumed.
    if (clamped < 0.001f) {
        g_UpdateSimulationTimeStep_float = 0.0f;
        g_UpdateSimulationTimeStep_float_3 = accum + clamped;
    } else {
        g_UpdateSimulationTimeStep_float = clamped;
        g_UpdateSimulationTimeStep_float_3 = (delta - clamped) + accum;
    }
}
