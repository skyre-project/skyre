// name: hkpConvexListShape::setUseCachedAabb  // src: GUESS (confidence: medium) (sets the flag at +0x60 and, when on, works out the common box of the children)
// Updates the enable byte at +0x60 and recomputes center/half-extents from child AABBs.
#include "types/hkpConvexListShape.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_141867490;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_1419ba490;
extern "C" char DAT_14325a850[];

extern "C" void sub_140b45210(hkpConvexListShape* a1, bool flag /* src: GUESS (low) */) {
    a1->useCachedAabb = flag;
    if (flag) {
        int32_t i = 0;
        __m128 maxV = kVec4_Neg3p40282e38;
        __m128 minV = kVec4_3p40282e38;
        if (a1->childShapes.size > 0) {
            int64_t offset = 0;
            do {
                __m128 aabb[2];
                void* child = *(void**)((char*)a1->childShapes.data + offset);
                (*(void (**)(void*, void*, float, __m128*))(*(char**)child + 0x38))(
                    child, hkTransformIdentity, 0.0f, aabb);
                minV = _mm_min_ps(minV, aabb[0]);
                ++i;
                offset += 8;
                maxV = _mm_max_ps(maxV, aabb[1]);
            } while (i < a1->childShapes.size);
        }
        *(__m128*)&a1->aabbCenter = _mm_mul_ps(_mm_add_ps(minV, maxV), hkQuadRealHalf);
        *(__m128*)&a1->aabbHalfExtents = _mm_mul_ps(_mm_sub_ps(maxV, minV), hkQuadRealHalf);
    }
}
