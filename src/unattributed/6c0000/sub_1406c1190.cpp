// name: GetRandomFloat01  // src: GUESS (confidence: medium) (draws raw 32-bit RNG value from global accessor, scales by constant to float in [0,1)
// sub_1406c1190: returns (float)(unsigned)rng_next(rng, 0xFFFFFFFF) * DAT_1417fde58
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1406c1190_rngObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406c1190_rngObj;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" float DAT_1417fde58;

extern "C" float sub_1406c1190() {
    Opaque_1406c1190_rngObj* rngObj = (Opaque_1406c1190_rngObj*)GetSharedRandomGenerator();  // src: GUESS (medium) RNG object returned by accessor
    unsigned rndValue = BSRandom_UnsignedInt(rngObj, 0xFFFFFFFFu);  // src: GUESS (medium) raw 32-bit random draw
    u64 rndWide = rndValue;  // src: GUESS (medium) zero-extended draw, kept 64-bit for the signed-to-float conversion [retyped rndWide -> u64: GUESS (confidence: low), read off the code]
    return (float)(long long)rndWide * kFloat_1p462918em9;
}
