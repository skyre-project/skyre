// hkCharControllerShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkCharControllerShape.h
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkCharControllerShape.h"
#include <intrin.h>

// sub_1410c8be0  name: hkCharControllerShape::getAabb  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of hkCharControllerShape; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes AABB min/max from translated center and padded extents.
void hkCharControllerShape::getAabb_1410c8be0(const float* transform /* src: GUESS (medium) */, float expansion /* src: GUESS (medium) */, float* aabbOut /* src: GUESS (medium) */) {
    SKD_FN(1410c8be0);
    const __m128* box /* src: GUESS (medium) */ = (const __m128*)this;
    __m128 center = _mm_add_ps(_mm_loadu_ps(transform + 12), box[4]);
    __m128 extent = _mm_set_ss(expansion);
    extent = _mm_add_ps(_mm_shuffle_ps(extent, extent, 0), box[3]);
    _mm_storeu_ps(aabbOut, _mm_sub_ps(center, extent));
    _mm_storeu_ps(aabbOut + 4, _mm_add_ps(center, extent));
}
