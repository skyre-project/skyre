// name: hkaSkeletonMapper_mapSimpleBone  // src: GUESS (confidence: medium) (hkaSkeletonMapperUtils::mapPoseLocalSpace, sub_140bed6a0, calls it for each simple mapping with the mapping's transform)
// sub_140bef2e0: one bone of pose B from its bone in pose A and the mapping's transform: the translation is scaled and
// moved by the mapping, the rotation follows the mapping's rotation, the scale is A's. The mapping type is not used.
#include "havok_simd.h"

using namespace hksimd;

extern "C" void sub_140bef2e0(unsigned int mappingType /* src: GUESS (medium) */, clib::hkQsTransformf* out /* src: GUESS (high) */,
                              const clib::hkQsTransformf* mapping /* src: GUESS (high) */, const clib::hkQsTransformf* in /* src: GUESS (high) */) {
    (void)mappingType;
    Vec(out->translation) = _mm_add_ps(_mm_mul_ps(Vec(mapping->scale), Vec(in->translation)), Vec(mapping->translation));
    Vec(out->rotation) = MultiplyQuaternions(Vec(mapping->rotation), Vec(in->rotation));
    out->scale = in->scale;
}
