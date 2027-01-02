// name: hkMatrix3::setCrossSkewSymmetric  // src: GUESS (confidence: high) (the 3x3 cross-product matrix of v; used by hkpMouseSpringAction::applyAction sub_140b99e20)
// sub_140aaab20 -- (hkMatrix3* out, const hkVector4* v): columns (0, z, -y, 0), (-z, 0, x, 0), (y, -x, 0, 0). Leaf.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>

extern "C" void sub_140aaab20(__m128* out, const float* v) {
    out[0] = _mm_set_ps(0.0f, -v[1], v[2], 0.0f);
    out[1] = _mm_set_ps(0.0f, v[0], 0.0f, -v[2]);
    out[2] = _mm_set_ps(0.0f, 0.0f, -v[0], v[1]);
}
