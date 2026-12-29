// name: hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetClosestPoints  // src: GUESS (confidence: medium) (calls hkpBvAgent's function with the bodies swapped and a flipping collector)
// sub_140c7bd60: builds a {vtable, float, a4} stack record and forwards to sub_140c7ad00 with args (a2, a1, a3, &rec).
#include "global_names.h"  // global names
extern "C" void* hkpBvAgent_staticGetClosestPoints(void*, void*, void*, void*);  // 140c7ad00
extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;

struct Opaque_140c7bd60_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7bd60_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7bd60_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7bd60(Opaque_140c7bd60_a1* bodyA /* src: GUESS (medium) */, Opaque_140c7bd60_a2* bodyB /* src: GUESS (medium) */, Opaque_140c7bd60_a3* input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) {
    struct Loc {
        void* vt;
        float f;
        void* x;
    };
    Loc loc;
    loc.vt = hkpSymmetricAgentFlipCollector_vftable;
    loc.f = kFloat_3p40282e38;
    loc.x = collector;
    return hkpBvAgent_staticGetClosestPoints(bodyB, bodyA, input, &loc);
}
