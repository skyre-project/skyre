// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetPenetrations  // src: GUESS (confidence: medium) (calls hkpBvAgent's function with the bodies swapped and a flipping collector)
// sub_140c7bda0: builds a stack flip-body context {vtbl, flag=0, a4} and forwards to sub_140c7b0a0(a2, a1, a3, &ctx).
#include <windows.h>
#include "global_names.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"

extern "C" char DAT_141a19b18[];
extern "C" void* hkpBvAgent_staticGetPenetrations(void* a, void* b, void* c, void* d);  // 140c7b0a0

namespace {
struct FlipCtx {
    void* vt;
    char flag;
    long long val;
};
}

extern "C" void* sub_140c7bda0(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    FlipCtx c;
    c.val = collector;
    c.flag = 0;
    c.vt = hkpSymmetricAgentFlipBodyCollector_vftable;
    return hkpBvAgent_staticGetPenetrations(bodyB, bodyA, input, &c);
}
