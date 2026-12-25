// name: TryRelaxNodeCost  // src: GUESS (confidence: medium) (computes max over helper with -FLT_MAX seed, adds delta, writes node+8 only if improved, returns suc)
// Calls PathFinder::QueryWithinRadius (sub_140501900) with an out-float initialised to -FLT_MAX, adds a3, and stores into a2+8 if larger.
#include "types/Struct_1405019e0.h"

// Opaque_1405019e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405019e0_ctx;
extern "C" bool PathBuilderFlight_GetMaximumHeightAtLocation(void*, void*, float, void*);  // 140501900
extern "C" char sub_1405019e0(Opaque_1405019e0_ctx* ctx /* src: GUESS (low) */, Struct_1405019e0* node /* src: GUESS (low) */, float delta /* src: GUESS (medium) */) {
    unsigned maxBits = 0xFF7FFFFFu;  // bit pattern of -FLT_MAX  // src: GUESS (high)
    float maxValue = *(float*)&maxBits;  // src: GUESS (medium)
    PathBuilderFlight_GetMaximumHeightAtLocation(ctx, node, delta, &maxValue);  // xmm2 untouched: delta passes through
    if ((float)(maxValue + delta) <= node->unk08)
        return 0;
    node->unk08 = maxValue + delta;
    return 1;
}
