// name: hkpStorageSampledHeightFieldShape::collideSpheres  // src: HAVOK_SDK (hkpHeightFieldShape virtual collideSpheres(const CollideSpheresInput&, SphereCollisionOutput*), the hkpSampledHeightFieldShape collideSpheresImplementation template; slot 0xb of vtbl_1419ead18)
// For each sphere (input: {hkSphere* spheres; int numSpheres}) writes {normal.xyz, distance} to the output array.
// The sphere centre is brought into grid space (scale +0x40, 16.6 fixed-point cell index through the bias
// DAT_1420c2f10 and offset +0x50); outside the grid (resolution +0x20 / +0x24) the output stays
// (0, 1, 0, FLT_MAX). Inside, the triangle of the cell is picked by getTriangleFlip (vfunc +0x70) and the
// fractional position, the heights come from getHeightAt (vfunc +0x68), the normal is (-dh/dx, 1, -dh/dz)
// scaled by +0x40 and normalised, and the distance is either the vertical one ((y - h) * +0x34, when the byte at
// +0x2c is 0) or the projection on the normal, minus the sphere radius.
#include "types/hkpStorageSampledHeightFieldShape.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b48e10_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b48e10_s_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    float heightScale;                        // 34  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b48e10_s_2) == 0x58, "Struct_140b48e10_s_2 layout");
}

namespace {
// Struct_140b48e10_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b48e10_s {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x4];
    char unk2C;  // 2C
    unsigned char _pad_2D[0x3];
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    float unk34;                        // 34
    unsigned char _pad_38[0x8];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b48e10_s) == 0x58, "Struct_140b48e10_s layout");
}

namespace {
// Struct_140b48e10_input: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b48e10_input {
    void* sphere;                        // 00  src: GUESS (low)
    int sphereCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b48e10_input) == 0x10, "Struct_140b48e10_input layout");
}

extern "C" __m128 DAT_1419eb3b0;  // (0, 1, 0, 3.40282e38)
extern "C" char DAT_1420c2f10[];  // 4 x 196608.0f: the float -> 16.6 fixed conversion bias
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be14;  // 0.5

namespace {
typedef float (*HeightFn)(void*, int, int);
typedef void (*FlipFn)(void*, char*);

__forceinline float heightAt(void* self, int x, int z) {
    return (*(HeightFn*)(*(char**)self + 0x68))(self, x, z);
}
__forceinline float sum3(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xaa));
    return z + (y + x);
}
}  // namespace

extern "C" void sub_140b48e10(hkpStorageSampledHeightFieldShape* self, Struct_140b48e10_input* input, float* out) {
    hkpStorageSampledHeightFieldShape* s = self;
    int left = input->sphereCount - 1;
    float* sphere = (float*)input->sphere;
    if (left < 0)
        return;
    do {
        _mm_storeu_ps(out, DAT_1419eb3b0);
        __m128 c = _mm_loadu_ps(sphere);
        __m128 scale = *(__m128*)(*(unsigned char(*)[16]) & ((hkpStorageSampledHeightFieldShape*)s)->floatToIntScale);
        alignas(16) __m128 pos = _mm_mul_ps(c, scale);
        __m128i cell = _mm_castps_si128(
            _mm_add_ps(_mm_mul_ps(_mm_add_ps(c, *(__m128*)(*(unsigned char(*)[8]) & ((hkpStorageSampledHeightFieldShape*)s)->floatToIntOffsetFloorCorrected)), scale), *(__m128*)hkVector4Util_convertToUint16_magicQuad));
        int xi = (unsigned short)((unsigned)_mm_cvtsi128_si32(cell) >> 6);
        int zi = (unsigned short)((unsigned)_mm_cvtsi128_si32(_mm_srli_si128(cell, 8)) >> 6);
        if (xi < s->xRes - 1 && zi < s->zRes - 1) {
            float fz = zi;
            float subx = _mm_cvtss_f32(pos) - (float)xi;
            float subz = _mm_cvtss_f32(_mm_shuffle_ps(pos, pos, 0xaa)) - fz;
            char flip;
            (*(FlipFn*)(*(char**)self + 0x70))(self, &flip);
            int baseX;
            float baseH, dx, dz, h;
            if (flip) {
                baseH = heightAt(self, xi, zi);
                baseX = xi;
                float h11 = heightAt(self, xi + 1, zi + 1);
                if (subx > subz) {
                    float h10 = heightAt(self, xi + 1, zi);
                    dz = h11 - h10;
                    dx = h10 - baseH;
                } else {
                    float h01 = heightAt(self, xi, zi + 1);
                    dz = h01 - baseH;
                    dx = h11 - h01;
                }
                h = (dz * subz + baseH) + dx * subx;
            } else {
                baseH = heightAt(self, xi + 1, zi);
                baseX = xi + 1;
                float h01 = heightAt(self, xi, zi + 1);
                if (subz + subx > kFloat_1_copy10) {
                    float h11 = heightAt(self, xi + 1, zi + 1);
                    dz = h11 - baseH;
                    dx = h11 - h01;
                    h = (dz * subz + baseH) + (subx - kFloat_1_copy10) * dx;
                } else {
                    float h00 = heightAt(self, xi, zi);
                    dz = h01 - h00;
                    dx = baseH - h00;
                    h = (dz * subz + h00) + dx * subx;
                }
            }
            out[0] = -dx;
            out[2] = -dz;
            __m128 n = _mm_mul_ps(*(__m128*)(*(unsigned char(*)[16]) & ((hkpStorageSampledHeightFieldShape*)s)->floatToIntScale), _mm_loadu_ps(out));
            float len2 = sum3(_mm_mul_ps(n, n));
            float rs = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(len2)));
            float inv = (kFloat_0p5_copy3 * rs) * (kFloat_3_copy2 - (len2 * rs) * rs);
            if (len2 == 0.0f)
                inv = 0.0f;
            n = _mm_mul_ps(_mm_set1_ps(inv), n);
            _mm_storeu_ps(out, n);
            float dist;
            if ((char)s->useProjectionBasedHeight == 0) {
                dist = (((float*)&pos)[1] - h) * (((Struct_140b48e10_s_2*)s)->heightScale);
            } else {
                __m128 base = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(baseX), _mm_set_ss(fz)),
                                              _mm_unpacklo_ps(_mm_set_ss(baseH), _mm_setzero_ps()));
                dist = sum3(_mm_mul_ps(_mm_mul_ps(_mm_sub_ps(pos, base), *(__m128*)(*(unsigned char(*)[4]) & ((hkpStorageSampledHeightFieldShape*)s)->intToFloatScale)), n));
            }
            out[3] = dist - sphere[3];
        }
        out += 4;
        sphere += 4;
    } while (--left >= 0);
}
