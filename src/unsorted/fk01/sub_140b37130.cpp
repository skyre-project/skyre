// name: hkpBoxShape::getCollisionSpheresImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpSphereRepShape; Havok's name for it; CommonLib: GetCollisionSpheresImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b37130: scales 8 SIMD vectors from DAT_1419e6c70 into out-buffer
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419e6c70[8];

extern "C" __m128* sub_140b37130(const __m128* vectors /* src: GUESS (medium) */, __m128* spheres /* src: GUESS (medium) */) {
    __m128 scale = vectors[3];
    scale.m128_f32[3] = vectors[2].m128_f32[0];
    __m128 s = scale;
    for (int i = 0; i < 8; i += 2) {
        __m128 oddVertex = _mm_mul_ps(FloatTable_1[i + 1], s);
        __m128 evenVertex = _mm_mul_ps(FloatTable_1[i], s);
        spheres[i + 1] = oddVertex;
        spheres[i] = evenVertex;
    }
    return spheres;
}
