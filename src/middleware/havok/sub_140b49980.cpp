// name: hkpTriSampledHeightFieldBvTreeShape::queryObb  // src: HAVOK_SDK (vtable slot 0xd of hkpTriSampledHeightFieldBvTreeShape, declared by hkpTriSampledHeightFieldBvTreeShape: void queryObb(void* obbTransform, void* obbExtent, float tolerance, void* hits))
// Builds the AABB of an oriented box: half = |rot.col0 * ext.x| + |rot.col1 * ext.y| + |rot.col2 * ext.z| + tol,
// aabb.min = trans - half, aabb.max = trans + half; then calls this->vfunc[+0x58](this, &aabb, hits).
#include "types/Struct_140b1ecb0.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417f3db0;  // abs mask
extern "C" __m128 DAT_141864da0;  // sign mask

extern "C" long long sub_140b49980(void** self, __m128* xf, __m128* ext, float tol, void* hits) {
    __m128 aabb[2];  // [0] = min (rsp+0x20), [1] = max (rsp+0x30)
    __m128 mask = kMask_AllA_copy2;
    __m128 t = _mm_set_ss(tol);
    __m128 e = *ext;
    Struct_140b1ecb0* vt = (Struct_140b1ecb0*)*self;
    __m128 y = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(e, e, 0x55), xf[1]), mask);
    __m128 x = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(e, e, 0x00), xf[0]), mask);
    __m128 z = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(e, e, 0xaa), xf[2]), mask);
    t = _mm_shuffle_ps(t, t, 0);
    __m128 half = _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, t));
    aabb[1] = _mm_add_ps(xf[3], half);
    aabb[0] = _mm_add_ps(_mm_xor_ps(half, kMask_AllS), xf[3]);
    return ((long long (*)(void**, __m128*, void*))vt->unk58)(self, aabb, hits);
}
