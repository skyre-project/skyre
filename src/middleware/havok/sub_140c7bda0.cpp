// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetPenetrations  // src: GUESS (confidence: medium) (calls hkpBvAgent's function with the bodies swapped and a flipping collector)
// sub_140c7bda0: builds a stack flip-body context {vtbl, flag=0, a4} and forwards to sub_140c7b0a0(a2, a1, a3, &ctx).
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a19b18[];
extern "C" void* hkpBvAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c7b0a0

namespace {
struct FlipCtx {
    void* vt;
    char flag;
    long long val;
};
}

struct Opaque_140c7bda0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7bda0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7bda0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7bda0(Opaque_140c7bda0_a1* bodyA /* src: GUESS (medium) */, Opaque_140c7bda0_a2* bodyB /* src: GUESS (medium) */, Opaque_140c7bda0_a3* input /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    FlipCtx c;
    c.val = collector;
    c.flag = 0;
    c.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpBvAgent_staticGetPenetrations(bodyB, bodyA, input, &c);
}
