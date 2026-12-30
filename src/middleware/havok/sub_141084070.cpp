// name: hkNiTriStripsShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkNiTriStripsShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// Reconstructed sub_141084070: hkNiTriStripsShape::getAabb
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141084070_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141084070_a0 {
    unsigned char _pad_0[0xA0];
    float radius;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned long long dataArray;  // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x4];
    unsigned int dataCount;  // BC  src: GUESS (medium)
};
}

namespace {
// Struct_141084070_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141084070_data {
    unsigned char _pad_0[0x10];
    unsigned char vertexCount[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertices[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141084070_data) == 0x30, "Struct_141084070_data layout");
}

extern "C" bool* hkTransform_isApproximatelyEqual(__m128* self, bool* out, __m128* a3, float epsilon);  // 140aa42b0
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* dst, __m128* mat, __m128* vec);  // 140aa71c0

extern "C" float DAT_141867468;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_141a04870;
extern "C" __m128 DAT_141a04880;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141084070(__m128* boxState /* src: GUESS (low) */, __m128* mat /* src: GUESS (medium) */, float padIn /* src: GUESS (low) */, __m128* boundsOut /* src: GUESS (low) */) {
    float cachedVal = _mm_cvtss_f32(boxState[7]);
    __m128 minB;
    if (cachedVal != kFloat_3p40282e38 && *hkTransform_isApproximatelyEqual(boxState + 3, reinterpret_cast<bool*>(&cachedVal), mat, kFloat_0p001)) {
        minB = boxState[7];
        boundsOut[0] = minB;
        boundsOut[1] = boxState[8];
    } else {
        minB = kVec4_3p40282e38_3p40282e38_3p40282e38_0;
        __m128 maxB = kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0;
        boundsOut[0] = minB;
        boundsOut[1] = maxB;
        uint32_t count = *(uint32_t*)&((Struct_141084070_a0*)boxState)->dataCount;
        if (count != 0) {
            uint64_t offset = 0;
            uint64_t rem = count;
            float scale = kFloat_0p0142875;
            do {
                uint64_t base = *(uint64_t*)&((Struct_141084070_a0*)boxState)->dataArray;
                Struct_141084070_data* data = (Struct_141084070_data*)*reinterpret_cast<char**>(base + offset);
                uint16_t numVerts = *(uint16_t*)&data->vertexCount;
                float* verts = *(float**)&data->vertices;
                if (numVerts != 0) {
                    float* p = verts + 2;
                    uint64_t vrem = numVerts;
                    do {
                        __m128 localPt;
                        __m128 worldPt;
                        reinterpret_cast<float*>(&localPt)[0] = p[-2] * scale;
                        reinterpret_cast<float*>(&localPt)[1] = p[-1] * scale;
                        float z = p[0];
                        reinterpret_cast<uint32_t*>(&localPt)[3] = 0;
                        __m128 tmp = _mm_shuffle_ps(localPt, localPt, 0xD2);
                        tmp = _mm_move_ss(tmp, _mm_set_ss(z * scale));
                        localPt = _mm_mul_ps(_mm_shuffle_ps(tmp, tmp, 0xC9), boxState[9]);
                        hkVector4_setTransformedPos_a71c0(&worldPt, mat, &localPt);
                        p += 3;
                        minB = _mm_min_ps(boundsOut[0], worldPt);
                        __m128 mx = _mm_max_ps(boundsOut[1], worldPt);
                        boundsOut[0] = minB;
                        boundsOut[1] = mx;
                        --vrem;
                    } while (vrem != 0);
                } else {
                    minB = boundsOut[0];
                }
                offset += 0x10;
                --rem;
            } while (rem != 0);
        }
    }
    __m128 tol = _mm_set_ss(padIn + ((Struct_141084070_a0*)boxState)->radius);
    __m128 ext = _mm_shuffle_ps(tol, tol, 0);
    boundsOut[0] = _mm_sub_ps(minB, ext);
    boundsOut[1] = _mm_add_ps(ext, boundsOut[1]);
}
