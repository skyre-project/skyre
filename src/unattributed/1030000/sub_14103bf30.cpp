// name: RefineEndpointPairComponent  // src: GUESS (confidence: low) (binary step search over one component of a 6-int pair, minimizing error via sub_14103bba0)
// sub_14103bf30: refines a 6-int endpoint pair along component a5 by binary search using sub_14103bba0
#include "types/BC7BlockEncodeParams.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14103b290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103b290_self;

// Opaque_14103bf30_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14103bf30_ctxB;

extern "C" unsigned char DAT_1420d1510[];
extern "C" float ComputeBlockPaletteError(Opaque_14103b290_self* a1, const BC7BlockEncodeParams* a2, void* points, void* pointCount, const void* a5);  // 14103bba0

namespace {
struct Vec6i {
    int v[6];
};
}  // namespace

extern "C" float sub_14103bf30(
    Opaque_14103b290_self* ctxA /* src: GUESS (low) */,
    const BC7BlockEncodeParams* key /* src: GUESS (medium) */,
    Opaque_14103bf30_ctxB* ctxB /* src: GUESS (low) */,
    void* ctxC /* src: GUESS (low) */,
    uint8_t component /* src: GUESS (medium) */,
    const Vec6i* inPair /* src: GUESS (medium) */,
    Vec6i* outPair /* src: GUESS (medium) */,
    float initErr /* src: GUESS (medium) */,
    int useSecond /* src: GUESS (medium) */) {
    uint8_t bitWidth;  // src: GUESS (medium)
    switch (component) {
    case 0:
        bitWidth = g_RefineEndpointPairComponent_data[20 * (const uint8_t)key->mode + 4];
        break;
    case 1:
        bitWidth = g_RefineEndpointPairComponent_data[20 * (const uint8_t)key->mode + 5];
        break;
    case 2:
        bitWidth = g_RefineEndpointPairComponent_data[20 * (const uint8_t)key->mode + 6];
        break;
    default: {
        *outPair = *inPair;
        unsigned errBits = 0x7F7FFFFF;  // src: GUESS (low)
        return *(float*)&errBits;
    }
    }

    int bestDelta = 0;  // src: GUESS (medium)
    *outPair = *inPair;
    Vec6i temp = *inPair;  // src: GUESS (medium)
    float bestErr = initErr;  // src: GUESS (medium)

    for (int step = 1 << (bitWidth - 1); step != 0; step >>= 1) {  // src: GUESS (medium)
        bool improved = false;  // src: GUESS (medium)
        for (int delta = -step; delta <= step; delta += 2 * step) {  // src: GUESS (medium)
            if (useSecond) {
                int val = outPair->v[component + 3] + delta;  // src: GUESS (medium)
                temp.v[component + 3] = val;
                if (val < 0 || val >= (1 << bitWidth))
                    continue;
            } else {
                int val = outPair->v[component] + delta;  // src: GUESS (medium)
                temp.v[component] = val;
                if (val < 0 || val >= (1 << bitWidth))
                    continue;
            }
            float err = ComputeBlockPaletteError(ctxA, key, ctxB, ctxC, &temp);  // src: GUESS (medium)
            if (err < bestErr) {
                improved = true;
                bestErr = err;
                bestDelta = delta;
            }
        }
        if (improved) {
            if (useSecond)
                outPair->v[component + 3] += bestDelta;
            else
                outPair->v[component] += bestDelta;
        }
    }
    return bestErr;
}
