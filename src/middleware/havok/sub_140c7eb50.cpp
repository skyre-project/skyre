// name: hkpSymmetricAgent<hkpBvTreeAgent>::staticGetClosestPoints  // src: GUESS (confidence: medium) (calls hkpBvTreeAgent's function with the bodies swapped and a flipping collector)
// sub_140c7eb50: builds a {vtable, float, ptr} stack record and forwards to sub_140c7c290.
#include "global_names.h"  // global names
namespace {
struct SymFlipArgs {
    void* vt;
    float f;
    void* extra;
};

extern "C" char DAT_141a19ad8[];
extern "C" float DAT_141867468;
extern "C" void* hkpBvTreeAgent_staticGetClosestPoints(void* a, void* b, void* c, void* d);  // 140c7c290

}  // namespace
struct Opaque_140c7eb50_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7eb50_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c7eb50_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c7eb50(Opaque_140c7eb50_a1* bodyB /* src: GUESS (medium) */, Opaque_140c7eb50_a2* bodyA /* src: GUESS (medium) */, Opaque_140c7eb50_a3* input /* src: GUESS (medium) */, void* extraArg /* src: GUESS (low) */) {
    SymFlipArgs o;
    o.extra = extraArg;
    o.vt = hkpSymmetricAgentFlipCollector_vftable;
    o.f = kFloat_3p40282e38;
    return hkpBvTreeAgent_staticGetClosestPoints(bodyA, bodyB, input, &o);
}
