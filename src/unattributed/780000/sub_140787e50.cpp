// name: FindClosestInRadius  // src: GUESS (confidence: low) (packs a global max-distance float and two output pointers into a stack struct, then forwards to a qu)
// sub_140787e50: wrapper forwarding a stack {float, ptr, ptr} struct to sub_14078af90
#include <stdint.h>
#include "global_names.h"

// Opaque_140787e50_outA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140787e50_outA;

// Opaque_140787e50_outB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140787e50_outB;

// Opaque_140787e50_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140787e50_self;

extern "C" float DAT_1417ed6a8;
extern "C" char FindClosestReferenceInRadius(char* self, float* pos, float radius, char* out, char excl);  // 14078af90

namespace {
struct QueryCtx3 {
    float maxDist;
    void* out1;
    void* out2;
};
}  // namespace

extern "C" char sub_140787e50(Opaque_140787e50_self* self /* src: GUESS (medium) query origin object */, float* pos /* src: GUESS (medium) query position */, float radius /* src: GUESS (medium) search radius */, Opaque_140787e50_outA* outA /* src: GUESS (low) */, Opaque_140787e50_outB* outB /* src: GUESS (low) */, char excl /* src: GUESS (low) exclusion flag */) {
    QueryCtx3 ctx;  // src: GUESS (medium) stack struct passed by pointer to sub_14078af90
    float maxDist = kFloat_Max;  // src: GUESS (medium) global max distance value
    ctx.out2 = outB;
    ctx.out1 = outA;
    ctx.maxDist = maxDist;
    return FindClosestReferenceInRadius((char*)self, pos, radius, (char*)&ctx, excl);
}
