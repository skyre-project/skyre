// name: hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticLinearCast  // src: GUESS (confidence: medium) (turns the cast path round and calls the linear cast with the bodies swapped and a flipping collector)
#include "types/hkpSymmetricAgentFlipCastCollector.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19af8[];
extern "C" __m128 DAT_141864da0;
extern "C" void* hkpMoppAgent_staticLinearCast(void*, void*, void*, void*, void*);  // 140c806c0

namespace {
struct __declspec(align(16)) Collector {
    void* vt;
    int f;
    __m128 v;
    void* p;
};
}

// builds a negated-row copy of a 4x... transform and two collectors, forwards to sub_140c806c0
struct Opaque_140c804e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c804e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c804e0(Opaque_140c804e0_a1* bodyA /* src: GUESS (medium) */, Opaque_140c804e0_a2* bodyB /* src: GUESS (medium) */, const __m128* m, hkpSymmetricAgentFlipCastCollector* collector /* src: GUESS (medium) */, void* startCollector /* src: GUESS (medium) */) {
    __m128 t[8];
    t[0] = m[0];
    t[1] = m[1];
    t[2] = m[2];
    t[3] = m[3];
    t[4] = m[4];
    t[5] = m[5];
    t[6] = _mm_xor_ps(m[6], kMask_AllS);
    t[7] = m[7];

    Collector c1;
    c1.vt = hkpSymmetricAgentFlipCastCollector_vftable;
    c1.f = 0x7f7fffee;
    c1.v = m[6];
    c1.p = collector;
    if (!startCollector) {
        return hkpMoppAgent_staticLinearCast(bodyB, bodyA, t, &c1, 0);
    }
    Collector c2;
    c2.vt = hkpSymmetricAgentFlipCastCollector_vftable;
    c2.f = 0x7f7fffee;
    c2.v = m[6];
    c2.p = startCollector;
    return hkpMoppAgent_staticLinearCast(bodyB, bodyA, t, &c1, &c2);
}
