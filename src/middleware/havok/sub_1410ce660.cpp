// name: hkaSkeletonMapperUtils::computeMappingTransform_Pair  // src: FO4_PDB (computeMappingTransform; declared in hkaSkeletonMapperUtils.h for two transforms)
// The transform that takes a bone of one skeleton to its bone in the other. For ragdolls it is the difference of the two; for animations it
// turns, scales by how much longer the second bone is, and moves.
#include "havok_error.h"
#include "havok_qs_transform.h"

namespace {
enum MappingType { kRagdollMapping = 0,
                   kRetargetingMapping = 1 };  // hkaSkeletonMapperData::MappingType
const char kFile[] = "Mapper\\hkaSkeletonMapperUtils.cpp";
}

extern "C" const bool* hkQsTransform_isOk(const clib::hkQsTransformf* self, bool* result);  // 140aa8420: hkQsTransform::isOk

extern "C" void sub_1410ce660(int type, const clib::hkQsTransformf* a, const clib::hkQsTransformf* b, clib::hkQsTransformf* result, float tolerance,
                              float defaultScale) {
    using namespace hksimd;
    if (type == kRagdollMapping) {
        havok::Store(*result, havok::Multiply(havok::Inverse(havok::Load(*a)), havok::Load(*b)));
    } else if (type == kRetargetingMapping) {
        if (tolerance < 0.0f)
            havok::ReportWarning("Tolerance must be positive", 0xABBA39C3, kFile, 0x356);
        const float lengthA = Sqrt(Dot3(Vec(a->translation), Vec(a->translation)));
        const float lengthB = Sqrt(Dot3(Vec(b->translation), Vec(b->translation)));
        const bool isZeroA = tolerance >= lengthA, isZeroB = tolerance >= lengthB;
        float scale = lengthB / lengthA;
        if (isZeroA || isZeroB) {
            if (isZeroA != isZeroB)
                havok::ReportWarning("Attempt to map a zero length bone to a non-zero length bone.  This may result in poor accuracy.", 0xABBA2B94, kFile, 0x364);
            scale = defaultScale;
        }
        Vec(result->scale) = _mm_set1_ps(scale);
        // conjugate(a) * b
        const __m128 p = Vec(a->rotation), q = Vec(b->rotation);
        const __m128 vector = _mm_add_ps(_mm_sub_ps(Cross(p, q), _mm_mul_ps(Splat<3>(q), p)), _mm_mul_ps(Splat<3>(p), q));
        const __m128 products = _mm_mul_ps(p, q);
        const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 0, 3, 2)), products);
        const __m128 dot = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
        Vec(result->rotation) = WithW(vector, Splat<0>(dot));
        Vec(result->translation) = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-scale), Vec(a->translation)), Vec(b->translation));
    } else {
        havok::ReportWarning("Unsupported mapping type", 0xABBAEF91, kFile, 0x374);
    }
    bool isOk;
    if (!*hkQsTransform_isOk(result, &isOk))
        havok::ReportWarning("Mapping is invalid", 0xABBA10FC, kFile, 0x379);
}
