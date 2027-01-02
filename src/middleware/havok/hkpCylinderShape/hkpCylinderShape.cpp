// hkpCylinderShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpCylinderShape.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCylinderShape.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __m128 DAT_1419ba490;

// sub_140b42df0  name: hkpCylinderShape::getCentreImpl  // src: LE_MAP (?getCentreImpl@hkpCylinderShape@@UBEXAAVhkVector4@@@Z, matched by vtable slot 0x11 of hkpCylinderShape)
// locals: src: GUESS (confidence: high) (named from their use)
// Computes the scaled sum of two SIMD vectors at shape + 0x40 and shape + 0x30 into *centreOut.
void hkpCylinderShape::getCentreImpl_140b42df0(void* a2__p) {
    SKD_FN(140b42df0);
    const __m128* shape = (const __m128*)this;
    __m128* centreOut = (__m128*)a2__p;
    __m128 sum = _mm_add_ps(shape[4], shape[3]);
    *centreOut = sum;
    _ReadWriteBarrier();
    __m128 scale = hkQuadRealHalf;
    *centreOut = _mm_mul_ps(_mm_shuffle_ps(scale, scale, 0), sum);
}
