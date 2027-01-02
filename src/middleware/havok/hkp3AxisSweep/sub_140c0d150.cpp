// name: hkp3AxisSweep::getExtents  // src: LE_MAP (?getExtents@hkp3AxisSweep@@ in matching code, , matched by vtable slot 0x11 of hkp3AxisSweep)
// sub_140c0d150: the world extents the broadphase covers: the minimum is the negated low offset, the maximum the
// minimum plus the integer range (65532) divided by the scale (w forced to 1; the reciprocal is the fast estimate
// refined by one Newton step).
// Virtual (slot 17 of hkp3AxisSweep, vtable 141a0ff38; hkpBroadPhase::getExtents); reached when game or Havok code asks
// a world for its broadphase extents (world setup, objects leaving the broadphase).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <xmmintrin.h>
#include "types/hkp3AxisSweep.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_141864da0;  // sign bits (-0.0 x 4)
extern "C" __m128 DAT_1419ba680;  // 1.0 x 4
extern "C" __m128 DAT_141a10050;  // 65532.0 x 4: the integer range of the axes

extern "C" void sub_140c0d150(const hkp3AxisSweep* self, clib::hkVector4f* worldMinOut, clib::hkVector4f* worldMaxOut) {
    _mm_store_ps(&worldMinOut->x, _mm_xor_ps(_mm_load_ps(&self->offsetLow.x), kMask_AllS));
    __m128 scale = _mm_load_ps(&self->scale.x);
    __m128 scaleW1 = _mm_shuffle_ps(scale, _mm_unpackhi_ps(scale, kVec4_1_copy3), _MM_SHUFFLE(3, 0, 1, 0));
    __m128 estimate = _mm_rcp_ps(scaleW1);
    __m128 reciprocal = _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, scaleW1), estimate));
    __m128 range = _mm_mul_ps(reciprocal, DAT_141a10050);
    _mm_store_ps(&worldMaxOut->x, range);
    _mm_store_ps(&worldMaxOut->x, _mm_add_ps(_mm_load_ps(&worldMinOut->x), range));
}
