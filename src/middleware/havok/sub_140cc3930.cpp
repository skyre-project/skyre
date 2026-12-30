// name: hkpSymmetricAgentFlipCollector::addCdPoint  // src: HAVOK_SDK (vtable slot 0x1 of hkpSymmetricAgentFlipCollector, declared by hkpCdPointCollector: void addCdPoint(hkpCdPoint* point))
// sub_140cc3930: transforms input packet and forwards to vfunc +8 on child object at +0x10
#include "types/hkpCdPointCollector.h"
#include "types/hkpSymmetricAgentFlipCollector.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1418ea790;

namespace {
struct alignas(16) TempPacket {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    uint64_t q0;
    uint64_t q1;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cc3930(hkpSymmetricAgentFlipCollector* flipCollector /* src: GUESS (medium) */, const __m128* flipIn /* src: GUESS (medium) */) {
    __m128 flipVec = flipIn[1];
    hkpCdPointCollector* child = flipCollector->collector;
    uint64_t q0 = ((const uint64_t*)(flipIn + 3))[1];
    uint64_t q1 = ((const uint64_t*)(flipIn + 3))[0];

    TempPacket pkt;
    __m128 neg = _mm_xor_ps(flipVec, kMask_SSS0);
    pkt.q0 = q0;
    pkt.v1 = neg;
    pkt.q1 = q1;
    pkt.v2 = neg;
    pkt.v0 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(flipVec, flipVec, 0xFF), flipVec), flipIn[0]);

    child->addCdPoint(&pkt);

    hkpCdPointCollector* childAfter = flipCollector->collector;
    flipCollector->earlyOutDistance = childAfter->earlyOutDistance;
}
