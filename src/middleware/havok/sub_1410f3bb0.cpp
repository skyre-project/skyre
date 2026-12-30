// name: hkgpConvexHull::getWidth  // src: GUESS (confidence: medium) (makes a vector of three floats and calls the width function with it; getMajorPlanes uses it)
#include <intrin.h>
// sub_1410f3bb0: builds (x,y,z,0) from a float[3] and returns sub_1410f3da0(a1,v) - sub_1410f3d30(a1,v)
#include <xmmintrin.h>

extern "C" float sub_1410f3da0(void* self, __m128* v);
extern "C" float hkgpConvexHull_getMinimumDistanceFromPlane(void* self, __m128* v);  // 1410f3d30

struct Opaque_1410f3bb0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_1410f3bb0(Opaque_1410f3bb0_a1* self, float* direction /* src: GUESS (medium) */) {
    __m128 dirVec = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_load_ss(direction), _mm_load_ss(direction + 2)),
                                _mm_unpacklo_ps(_mm_load_ss(direction + 1), _mm_setzero_ps()));
    float r = sub_1410f3da0(self, &dirVec);
    return r - hkgpConvexHull_getMinimumDistanceFromPlane(self, &dirVec);
}
