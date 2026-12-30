// name: hkpCompressedSampledHeightFieldShape::collideSpheres  // src: HAVOK_SDK (vtable slot 0xb of hkpCompressedSampledHeightFieldShape, declared by hkpHeightFieldShape: void collideSpheres(hkpHeightFieldShape__CollideSpheresInput* input, void* outputArray))
// input = {hkSphere* spheres; int numSpheres}, out = one hkVector4 per sphere (normal xyz, distance w), preset to
// (0, 1, 0, 3.40282e38) and left like that for spheres outside the grid. Float/SSE operation order follows retail.
#include "types/hkpCompressedSampledHeightFieldShape.h"
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"

namespace {
// Struct_140b48770_input: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b48770_input {
    unsigned char _pad_0[0x8];
    int sphereCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b48770_input) == 0xC, "Struct_140b48770_input layout");
}

extern "C" char DAT_1420c2f10[];  // 4 x 196608.0f: the float -> 16.6 fixed conversion bias

namespace {
__forceinline float HeightAt(char* self, int x, int z) {
    return (*(float (**)(char*, int, int))(*(char**)self + 0x68))(self, x, z);
}
}  // namespace

extern "C" void sub_140b48770(hkpCompressedSampledHeightFieldShape* self, Struct_140b48770_input* input, __m128* out) {
    int i = input->sphereCount - 1;
    const __m128* sphere = (const __m128*)((void**)input)[0];
    const __m128 preset = _mm_castsi128_ps(_mm_setr_epi32(0, 0x3f800000, 0, 0x7f7fffee));  // 0x1419eb3b0
    if (i < 0)
        return;
    do {
        *out = preset;
        __m128 s = *sphere;
        __m128 p = _mm_mul_ps(s, (*(const __m128*)&self->floatToIntScale.x));
        __m128 q = _mm_mul_ps(_mm_add_ps(s, (*(const __m128*)&self->floatToIntOffsetFloorCorrected.x)), (*(const __m128*)&self->floatToIntScale.x));
        q = _mm_add_ps(q, *(const __m128*)hkVector4Util_convertToUint16_magicQuad);
        __m128i qi = _mm_castps_si128(q);
        unsigned bx = _mm_cvtsi128_si32(qi);
        unsigned bz = _mm_cvtsi128_si32(_mm_srli_si128(qi, 8));
        int x = (int)(unsigned short)(bx >> 6);
        int z = (int)(unsigned short)(bz >> 6);
        if (x < self->xRes - 1 && z < self->zRes - 1) {
            float px = _mm_cvtss_f32(p);
            float pz = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xaa));
            float zf = z;
            float fx = px - (float)x;
            float fz = pz - zf;

            unsigned char flip;  // hkBool returned through the hidden pointer
            ((void (*)(char*, unsigned char*))(*(hkpCompressedSampledHeightFieldShape_vtbl**)self)->getTriangleFlipImpl)((char*)self, &flip);

            float href;  // height at the reference corner (xRef, z)
            int xRef;
            float height;
            float* o = (float*)out;
            if (flip != 0) {
                float h00 = HeightAt((char*)self, x, z);
                href = h00;
                xRef = x;
                float h11 = HeightAt((char*)self, x + 1, z + 1);
                if (fx > fz) {
                    float h10 = HeightAt((char*)self, x + 1, z);
                    float dz = h11 - h10;
                    float dx = h10 - h00;
                    height = dz * fz + h00;
                    o[2] = -dz;
                    height = height + dx * fx;
                    o[0] = -dx;
                } else {
                    float h01 = HeightAt((char*)self, x, z + 1);
                    float dx = h11 - h01;
                    float dz = h01 - h00;
                    o[0] = -dx;
                    o[2] = -dz;
                    height = dz * fz + h00;
                    height = height + dx * fx;
                }
            } else {
                xRef = x + 1;
                float h10 = HeightAt((char*)self, x + 1, z);
                href = h10;
                float h01 = HeightAt((char*)self, x, z + 1);
                if (fz + fx > 1.0f) {
                    float h11 = HeightAt((char*)self, x + 1, z + 1);
                    float dz = h11 - h10;
                    float dx = h11 - h01;
                    height = dz * fz + h10;
                    o[2] = -dz;
                    height = height + (fx - 1.0f) * dx;
                    o[0] = -dx;
                } else {
                    float h00 = HeightAt((char*)self, x, z);
                    float dz = h01 - h00;
                    float dx = h10 - h00;
                    height = dz * fz + h00;
                    o[2] = -dz;
                    height = height + dx * fx;
                    o[0] = -dx;
                }
            }

            // normal = normalize(scale * (-dx, 1, -dz)) with the one-step Newton rsqrt, zero when the length is 0
            __m128 nrm = _mm_mul_ps((*(const __m128*)&self->floatToIntScale.x), *out);
            __m128 sq = _mm_mul_ps(nrm, nrm);
            __m128 len = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
            len = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xaa), len);
            len = _mm_shuffle_ps(len, len, 0x00);
            __m128 r = _mm_rsqrt_ss(len);
            __m128 isZero = _mm_cmpeq_ss(len, _mm_setzero_ps());
            __m128 t = _mm_mul_ss(_mm_mul_ss(len, r), r);
            __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), _mm_sub_ss(_mm_set_ss(3.0f), t));
            inv = _mm_andnot_ps(isZero, inv);
            nrm = _mm_mul_ps(_mm_shuffle_ps(inv, inv, 0x00), nrm);
            *out = nrm;

            float dist;
            if ((unsigned char)self->useProjectionBasedHeight == 0) {
                dist = (((const float*)&p)[1] - height) * self->intToFloatScale.y;
            } else {
                __m128 ref = _mm_setr_ps(xRef, href, zf, 0.0f);
                __m128 d = _mm_mul_ps(_mm_mul_ps(_mm_sub_ps(p, ref), (*(const __m128*)&self->intToFloatScale.x)), nrm);
                __m128 ds = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
                ds = _mm_add_ss(_mm_shuffle_ps(d, d, 0xaa), ds);
                dist = _mm_cvtss_f32(ds);
            }
            o[3] = dist - ((const float*)sphere)[3];
        }
        ++out;
        ++sphere;
        --i;
    } while (i >= 0);
}
