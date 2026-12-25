// name: hkVector4::setRotatedDir  // src: GUESS (confidence: medium) (Computes v.x*col0 + v.y*col1 + v.z*col2, a 3x3 matrix times direction vector; callers are transform/)
// Turns a direction by a rotation matrix.
#include "havok_simd.h"

extern "C" void sub_140aa7180(__m128* result, const __m128* columns, const __m128* direction) {
    *result = hksimd::Rotate(columns, *direction);
}
