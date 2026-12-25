// name: hkpTriSampledHeightFieldBvTreeShape::getExtentsForQueryAabb  // src: GUESS (confidence: high) (the library's header declares a static function with these parameters; called by queryAabb)
// Which squares of the height field a box touches. The box is made larger by the radius and cut to the height field; false if nothing is left.
#include "havok_shapes.h"
#include "types/hkpSampledHeightFieldShape.h"
#include "types/hkpTriSampledHeightFieldCollection.h"
#include "global_names.h"  // global names

extern "C" hkpSampledHeightFieldShape* hkpTriSampledHeightFieldCollection_GetHeightfield(const hkpTriSampledHeightFieldCollection* collection);  // 140b4a980: getHeightFieldShape
extern "C" char DAT_14325a850[];  // hkTransform::getIdentity
extern "C" __m128 DAT_14325b860;  // all bits set in x, y and z

namespace {

__forceinline __m128 Select(__m128 mask, __m128 yes, __m128 no) { return _mm_or_ps(_mm_andnot_ps(mask, no), _mm_and_ps(mask, yes)); }

// The squares two corners of the box lie in. Adding 65536 moves the whole number to a fixed place in the float's bits.
struct Square {
    unsigned int x;
    unsigned int z;
};
__forceinline Square SquareAt(const hkpSampledHeightFieldShape& field, __m128 point, __m128 lastSquare) {
    __m128 position = _mm_mul_ps(_mm_add_ps(hksimd::Vec(field.floatToIntOffsetFloorCorrected), point), hksimd::Vec(field.floatToIntScale));
    position = _mm_max_ps(_mm_min_ps(position, lastSquare), _mm_setzero_ps());
    const __m128i bits = _mm_castps_si128(_mm_add_ps(position, _mm_set1_ps(65536.0f)));
    constexpr int kFractionBits = 7;
    return {(uint16_t)((unsigned int)_mm_cvtsi128_si32(bits) >> kFractionBits),
            (uint16_t)((unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(bits, 8)) >> kFractionBits)};
}

}  // namespace

extern "C" bool* sub_140b4a220(bool* result, hkAabb& aabb, const hkpTriSampledHeightFieldCollection* collection, unsigned int& minX, unsigned int& maxX,
                               unsigned int& minZ, unsigned int& maxZ) {
    hkpSampledHeightFieldShape* field = hkpTriSampledHeightFieldCollection_GetHeightfield(collection);
    __m128& boxMin = hksimd::Vec(aabb.min);
    __m128& boxMax = hksimd::Vec(aabb.max);
    const __m128 radius = _mm_set1_ps(collection->radius);
    boxMax = _mm_add_ps(boxMax, radius);
    boxMin = _mm_sub_ps(boxMin, radius);

    hkAabb fieldAabb;
    havok::Calls(field).getAabbImpl(*(const clib::hkTransformf*)hkTransformIdentity, 0.0f, fieldAabb);
    const __m128 fieldMin = hksimd::Vec(fieldAabb.min);
    const __m128 fieldMax = hksimd::Vec(fieldAabb.max);
    boxMin = Select(_mm_and_ps(_mm_cmplt_ps(boxMin, fieldMin), DAT_14325b860), fieldMin, boxMin);
    boxMax = Select(_mm_and_ps(_mm_cmplt_ps(fieldMax, boxMax), DAT_14325b860), fieldMax, boxMax);

    constexpr int kXyz = 7;
    if (_mm_movemask_ps(_mm_cmple_ps(boxMax, boxMin)) & kXyz) {
        *result = false;
        return result;
    }
    *result = true;
    const __m128 lastSquare = _mm_setr_ps(field->xRes - 2, field->zRes - 2, 0.0f, 0.0f);
    const __m128 lastSquareXz = _mm_shuffle_ps(lastSquare, lastSquare, _MM_SHUFFLE(3, 1, 2, 0));
    const Square first = SquareAt(*field, boxMin, lastSquareXz);
    minX = first.x;
    minZ = first.z;
    const Square last = SquareAt(*field, boxMax, lastSquareXz);
    maxX = last.x;
    maxZ = last.z;
    return result;
}
