// name: GetRandomFloatInRange  // src: GUESS (confidence: medium) (returns a float between the two bounds using an RNG draw scaled by hi - lo; a free utility, not an A)
// sub_14041fa20 -- random float in [min(a,b), max(a,b)]
#include "types/BSRandom.h"

extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int max);  // 140ce44e0

extern "C" float sub_14041fa20(float bound1 /* src: GUESS (low) */, float bound2 /* src: GUESS (low) */) {
    float lo = bound1;  // src: GUESS (high)
    if (bound2 <= bound1) lo = bound2;
    float hi = bound1;  // src: GUESS (high)
    if (bound1 <= bound2) hi = bound2;
    if (lo != hi) {
        BSRandom* rng = (BSRandom*)GetSharedRandomGenerator();  // src: GUESS (low)
        unsigned r = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);  // src: GUESS (medium)
        return (float)r * 2.3283064e-10f * (hi - lo) + lo;
    }
    return lo;
}
