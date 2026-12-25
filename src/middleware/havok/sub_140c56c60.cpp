// name: hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart  // src: LE_MAP (??0ShapesSubpart@hkpExtendedMeshShape@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Finishes a part that was loaded from a file: notes whether the part is moved or turned against the mesh at all, because the
// usual case, neither, is faster.
#include "havok_simd.h"
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"

extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

static __forceinline float Acos(float x) {  // for x a little outside of -1..1, too
    if (!(_mm_cvtss_f32(hksimd::Abs(_mm_set_ss(x))) >= 1.0f)) return acosf_a98fa(x);
    return x > 0.0f ? 0.0f : 3.1415927f;
}

static __forceinline float AngleOf(const clib::hkQuaternionf& rotation) {
    const float w = _mm_cvtss_f32(hksimd::Abs(_mm_set_ss(rotation.w)));
    return 2.0f * Acos(w);
}

static __forceinline bool IsNearZero(const clib::hkVector4f& v) {
    constexpr int kXyz = 7;
    const __m128 isSmall = _mm_cmple_ps(hksimd::Abs(_mm_sub_ps(hksimd::Vec(v), _mm_setzero_ps())), _mm_set1_ps(0.001f));
    return (_mm_movemask_ps(isSmall) & kXyz) == kXyz;
}

extern "C" hkpExtendedMeshShape__ShapesSubpart* sub_140c56c60(hkpExtendedMeshShape__ShapesSubpart* self, int finishLoading) {
    constexpr int kHasTranslation = 1;
    constexpr int kHasRotation = 2;
    constexpr int kIntInFloat = 0x3F000000;  // hidden in the w lane as a float near 0.5
    if (!finishLoading) return self;
    const int hasTranslation = IsNearZero(self->translation) ? 0 : kHasTranslation;
    const int hasRotation = AngleOf(self->rotation) >= 0.001f ? kHasRotation : 0;
    (int&)self->translation.w = hasTranslation | hasRotation | kIntInFloat;
    return self;
}
