// name: hkpSampledHeightFieldShape::castSphere  // src: HAVOK_SDK (vtable slot 0xc of hkpSampledHeightFieldShape, declared by hkpHeightFieldShape: void castSphere(hkpHeightFieldShape__hkpSphereCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 48-byte record, applies a signed Y offset to two lanes, and tail-calls sub_140b47110.
#include "types/hkpSampledHeightFieldShape.h"
#include <intrin.h>

namespace {
// Struct_140b46fd0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b46fd0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char rayEnd[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rayDirection[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b46fd0_a2) == 0x28, "Struct_140b46fd0_a2 layout");
}

extern "C" long long hkpSampledHeightFieldShape_castRayInternal(void* a1, void* a2, int a3, bool a4, float a5, void* a6);  // 140b47110

struct Opaque_140b46fd0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b46fd0(hkpSampledHeightFieldShape* self, Struct_140b46fd0_a2* object /* src: GUESS (low) */, int cdBody, Opaque_140b46fd0_a4* collector) {
    float radius = ((float*)object)[12];
    // splitlocal_fix: retail stack record rsp+0x30..0x50 {v10 +0x0, v11 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x0 + 0x30];
    using slf_v10_t0 = __m128;
    slf_v10_t0& input = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x0 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x10, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = __m128;
    slf_v10_t1& rayEnd = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x0 + 0x10);
    static_assert(sizeof(slf_v10_t1) <= 0x10, "splitlocal_fix: v11 overruns its retail slot");
    input = *(__m128*)object;
    rayEnd = *(__m128*)object->rayEnd;
    // slf_extend: v12 [rsp+0x50] = record slf_v10 + 0x20 (retail); was a stand-alone local outside the record
    using slf_v10_t2 = __m128;
    slf_v10_t2& rayDirection = *reinterpret_cast<slf_v10_t2*>(slf_v10 + 0x0 + 0x20);
    static_assert(sizeof(slf_v10_t2) <= 0x10, "slf_extend: v12 overruns its retail slot");
    rayDirection = *(__m128*)object->rayDirection;
    if (self->intToFloatScale.y > 0.0f)
        radius = -radius;
    ((float*)&input)[1] += radius;
    float maxExtraPenetration = ((float*)object)[13];
    ((float*)&rayEnd)[1] += radius;
    return hkpSampledHeightFieldShape_castRayInternal(self, &input, cdBody, true, maxExtraPenetration, collector);
}
