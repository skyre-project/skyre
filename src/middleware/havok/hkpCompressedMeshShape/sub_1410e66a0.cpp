// name: hkpCompressedMeshShape::Chunk::getTriangle  // src: GUESS (confidence: medium) (unpacks three vertices of 16-bit parts with the error as scale and the chunk's offset)
// sub_1410e66a0: decode three quantised (u16 x3) vertices at indices a2/a3/a4 into
// float4 = (u16 * scale) + this->offset (16-byte vector at this+0).
#include "types/Struct_1410e5950.h"
#include <xmmintrin.h>
#include <emmintrin.h>

namespace {
inline __m128 decode(const unsigned short* p, __m128 scale, __m128 base) {
    __m128 x = _mm_cvtepi32_ps(_mm_cvtsi32_si128(p[0]));
    __m128 y = _mm_cvtepi32_ps(_mm_cvtsi32_si128(p[1]));
    __m128 z = _mm_cvtepi32_ps(_mm_cvtsi32_si128(p[2]));
    __m128 xz = _mm_unpacklo_ps(x, z);
    __m128 y0 = _mm_unpacklo_ps(y, _mm_setzero_ps());
    return _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(xz, y0), scale), base);
}
}

extern "C" void sub_1410e66a0(Struct_1410e5950* self, int i0, int i1, int i2, float scale, __m128* out0, __m128* out1, __m128* out2) {
    __m128 s = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);
    *out0 = decode((unsigned short*)self->packedVertices + i0, s, *(__m128*)self);
    *out1 = decode((unsigned short*)self->packedVertices + i1, s, *(__m128*)self);
    *out2 = decode((unsigned short*)self->packedVertices + i2, s, *(__m128*)self);
}
