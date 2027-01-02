// hkbRagdollDriver: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbRagdollDriver.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbRagdollDriver.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_14325bb84[];
extern "C" char DAT_1420be160[];

// sub_140ac9090  name: hkbRagdollDriver::scaleTransf  // src: FO4_PDB (hkbRagdollDriver::scaleTransf, Diaphora partial match (Local affinity, ratio 0.844), agrees with candidate rank 1)
// static
void hkbRagdollDriver::scaleTransf(char flag /* src: GUESS (low) */, void* src__p, void* dst__p) {
    SKD_FN(140ac9090);
    const __m128* src /* src: GUESS (medium) */ = (const __m128*)src__p;
    __m128* dst /* src: GUESS (medium) */ = (__m128*)dst__p;
    float scale = flag ? *(float*)hkbRagdollDriver_m_fAnimationToPhysicsScaleS : *(float*)hkbRagdollDriver_m_fPhysicsToAnimationScaleS;  // src: GUESS (low)
    __m128 x = src[0];  // src: GUESS (medium)
    dst[0] = x;
    dst[1] = src[1];
    __m128 v = _mm_mul_ps(_mm_set1_ps(scale), dst[0]);  // src: GUESS (medium)
    dst[2] = src[2];
    dst[0] = v;
}
