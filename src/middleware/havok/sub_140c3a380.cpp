// name: hkpVolumeIntegrals_ComputeVolumeIntegrals  // src: GUESS (confidence: medium) (sums the face integrals of all triangles to volume, first and second moments)
// sub_140c3a380: computes polyhedral volume integrals (T0, T1, T2, TP) over mesh triangles
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_140c39f80(void* self, const __m128* verts, const __m128* normal);

namespace {

struct VolumeIntegrals {
    int A;                              // +0x00
    int B;                              // +0x04
    int C;                              // +0x08
    float P1;                           // +0x0C
    float Pa;                           // +0x10
    float Pb;                           // +0x14
    float Paa;                          // +0x18
    float Pab;                          // +0x1C
    float Pbb;                          // +0x20
    float Paaa;                         // +0x24
    float Paab;                         // +0x28
    float Pabb;                         // +0x2C
    float Pbbb;                         // +0x30
    float Fa;                           // +0x34
    float Fb;                           // +0x38
    float Fc;                           // +0x3C
    float Faa;                          // +0x40
    float Fbb;                          // +0x44
    float Fcc;                          // +0x48
    float Faaa;                         // +0x4C
    float Fbbb;                         // +0x50
    float Fccc;                         // +0x54
    float Faab;                         // +0x58
    float Fbbc;                         // +0x5C
    float Fcca;                         // +0x60
    float T0;                           // +0x64
    float T1[3];                        // +0x68
    float T2[3];                        // +0x74
    float TP[3];                        // +0x80
};

struct MeshGeometry {
    const __m128* vertices;             // +0x00
    uint64_t pad08;                     // +0x08
    const int32_t* tris;                // +0x10 (4 ints per tri, stride 0x10)
    int32_t numTris;                    // +0x18
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c3a380(VolumeIntegrals* self, const MeshGeometry* geom, const __m128* offset) {
    int64_t count = geom->numTris;
    self->T0 = self->T1[0] = self->T1[1] = self->T1[2] = self->T2[0] = self->T2[1] = self->T2[2] = self->TP[0] = self->TP[1] = self->TP[2] = 0.0f;

    if (count > 0) {
        const __m128 absMask = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));
        const __m128 one = _mm_set_ss(1.0f);
        const __m128 zero = _mm_setzero_ps();
        int64_t triByteOffset = 0;

        do {
            __m128 off = *offset;
            const __m128* vertsBase = geom->vertices;
            const char* triPtr = reinterpret_cast<const char*>(geom->tris) + triByteOffset;
            __m128i idxVec = _mm_loadu_si128(reinterpret_cast<const __m128i*>(triPtr));
            uint64_t idx01 = _mm_cvtsi128_si64(idxVec);
            int64_t i0 = static_cast<int32_t>(idx01);
            int64_t i1 = static_cast<int32_t>(idx01 >> 32);
            int64_t i2 = _mm_cvtsi128_si32(_mm_srli_si128(idxVec, 8));

            __m128 v[3];
            __m128 vertA = _mm_add_ps(vertsBase[i0], off);
            __m128 vertB = _mm_add_ps(vertsBase[i1], off);
            v[0] = vertA;
            v[1] = vertB;
            __m128 d1 = _mm_sub_ps(vertB, vertA);
            __m128 vertC = _mm_add_ps(vertsBase[i2], off);
            v[2] = vertC;
            __m128 d2 = _mm_sub_ps(vertC, vertA);

            __m128 cross = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xD2), _mm_shuffle_ps(d1, d1, 0xC9)),
                _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xC9), _mm_shuffle_ps(d1, d1, 0xD2)));

            __m128 sq = _mm_mul_ps(cross, cross);
            __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA),
                                    _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
            sum = _mm_shuffle_ps(sum, sum, 0x00);
            __m128 lenVec = _mm_sqrt_ss(sum);
            lenVec = _mm_shuffle_ps(lenVec, lenVec, 0x00);
            volatile float lenSpill = _mm_cvtss_f32(lenVec);
            float len = lenSpill;

            if (_mm_comigt_ss(_mm_set_ss(len), zero)) {
                __m128 invLen = _mm_div_ss(one, _mm_set_ss(len));
                invLen = _mm_shuffle_ps(invLen, invLen, 0x00);
                __m128 norm = _mm_mul_ps(cross, invLen);
                __m128 normal = norm;

                __m128 nx = _mm_and_ps(norm, absMask);
                __m128 ny = _mm_and_ps(_mm_shuffle_ps(norm, norm, 0x55), absMask);
                __m128 nz = _mm_and_ps(_mm_shuffle_ps(norm, norm, 0xAA), absMask);

                if (_mm_comigt_ss(nx, ny) && _mm_comigt_ss(nx, nz)) {
                    self->C = 0;
                } else {
                    self->C = _mm_comile_ss(ny, nz) + 1;
                }

                int a = (self->C + 1) % 3;
                self->A = a;
                self->B = (a + 1) % 3;

                sub_140c39f80(self, v, &normal);

                float fNorm;
                if (self->A == 0) {
                    fNorm = self->Fa;
                } else if (self->B == 0) {
                    fNorm = self->Fb;
                } else {
                    fNorm = self->Fc;
                }

                const float* nArr = reinterpret_cast<const float*>(&normal);
                self->T0 += _mm_cvtss_f32(norm) * fNorm;

                self->T1[self->A] += nArr[self->A] * self->Faa;
                self->T1[self->B] += nArr[self->B] * self->Fbb;
                self->T1[self->C] += nArr[self->C] * self->Fcc;

                self->T2[self->A] += nArr[self->A] * self->Faaa;
                self->T2[self->B] += nArr[self->B] * self->Fbbb;
                self->T2[self->C] += nArr[self->C] * self->Fccc;

                self->TP[self->A] += nArr[self->A] * self->Faab;
                self->TP[self->B] += nArr[self->B] * self->Fbbc;
                self->TP[self->C] += nArr[self->C] * self->Fcca;
            }

            triByteOffset += 0x10;
            --count;
        } while (count != 0);
    }

    self->T1[0] *= 0.5f;
    self->T1[1] *= 0.5f;
    self->T1[2] *= 0.5f;

    self->T2[0] *= (1.0f / 3.0f);
    self->T2[1] *= (1.0f / 3.0f);
    self->T2[2] *= (1.0f / 3.0f);

    self->TP[0] *= 0.5f;
    self->TP[1] *= 0.5f;
    self->TP[2] *= 0.5f;
}
