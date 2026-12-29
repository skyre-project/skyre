// name: hkpSymmetricAgent::staticLinearCast  // src: GUESS (confidence: medium) (same shape as sub_1410d4030 (hkpSymmetricAgent<hkpHeightFieldAgent>); wraps the collector in vtbl_141a19af8 (RTTI hkpSymmetricAgentFlipCastCollector); the agent type is unknown)
// sub_140c82fc0: cloned from sub_1410d4030 (same instruction shape; address references re-pointed by shapeclone.py)
// hkpSymmetricAgent<hkpHeightFieldAgent>::staticLinearCast: flip the body pair, negate the cast
// path, wrap the cast (and optional start-point) collectors in hkpSymmetricAgentFlipCastCollector
// (vtable 0x141a19af8, early-out 0x7F7FFFEE, original path) and forward to the heightfield agent.
#include "types/hkpSymmetricAgentFlipCastCollector.h"
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_141a19af8[];  // hkpSymmetricAgentFlipCastCollector vftable
extern "C" void hkpIterativeLinearCastAgent_staticLinearCast(void* bodyA, void* bodyB, const void* input, void* castCollector,
                                                             void* startCollector);

namespace {
struct CastInput {
    __m128 v[8];
};  // hkpLinearCastCollisionInput (path at +0x60)
struct FlipCastCollector {
    void* vt;
    unsigned int earlyOut;  // float bits 0x7F7FFFEE
    __m128 path;
    void* collector;
};
}

struct Opaque_140c82fc0_bodyA;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c82fc0_bodyB;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c82fc0(Opaque_140c82fc0_bodyA* bodyA, Opaque_140c82fc0_bodyB* bodyB, const __m128* input, hkpSymmetricAgentFlipCastCollector* castCollector,
                              void* startCollector) {
    CastInput flipped;
    flipped.v[0] = input[0];
    flipped.v[1] = input[1];
    flipped.v[2] = input[2];
    flipped.v[3] = input[3];
    flipped.v[4] = input[4];
    flipped.v[5] = input[5];
    flipped.v[6] = _mm_xor_ps(input[6], _mm_castsi128_ps(_mm_set1_epi32((int)0x80000000)));
    flipped.v[7] = input[7];

    FlipCastCollector cast;
    cast.vt = hkpSymmetricAgentFlipCastCollector_vftable;
    cast.earlyOut = 0x7F7FFFEE;
    cast.path = input[6];
    cast.collector = castCollector;
    if (startCollector) {
        FlipCastCollector start;
        start.vt = hkpSymmetricAgentFlipCastCollector_vftable;
        start.earlyOut = 0x7F7FFFEE;
        start.path = input[6];
        start.collector = startCollector;
        hkpIterativeLinearCastAgent_staticLinearCast(bodyB, bodyA, &flipped, &cast, &start);
    } else {
        hkpIterativeLinearCastAgent_staticLinearCast(bodyB, bodyA, &flipped, &cast, 0);
    }
}
