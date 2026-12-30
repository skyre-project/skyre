// name: hkPackedNiTriStripsShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkPackedNiTriStripsShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// sub_141086a70: computes transformed AABB from cached bounds or scaled vertex list
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141086a70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141086a70_a1 {
    unsigned char _pad_0[0x98];
    void* mesh;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_141086a70_a1) == 0xA0, "Struct_141086a70_a1 layout");
}

extern "C" bool* hkTransform_isApproximatelyEqual(__m128* self, bool* out, __m128* a3, float epsilon);  // 140aa42b0
extern "C" __m128* hkVector4_setTransformedPos_a71c0(__m128* out, __m128* xf, __m128* v);  // 140aa71c0

extern "C" float DAT_141867468;
extern "C" float DAT_141b5bdc4;
extern "C" __m128 DAT_141a04870;
extern "C" __m128 DAT_141a04880;

namespace {
struct MeshData {
    char pad0[0x14];
    uint32_t numVerts;
    char pad18[0x10];
    float* verts;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141086a70(__m128* boxState /* src: GUESS (low) */, __m128* mat /* src: GUESS (medium) */, float padIn /* src: GUESS (low) */, __m128* boundsOut /* src: GUESS (low) */) {
    __m128 minB;
    __m128 maxB;
    __m128 minVec = boxState[7];
    float x0 = _mm_cvtss_f32(_mm_shuffle_ps(minVec, minVec, 0));
    if (x0 != kFloat_3p40282e38 &&
        *hkTransform_isApproximatelyEqual(boxState + 3, (bool*)&x0, mat, kFloat_0p001) &&
        _mm_cvtss_f32(_mm_shuffle_ps(boxState[10], boxState[10], 0)) == *(float*)&boxState[9]) {
        minB = boxState[7];
        *boundsOut = minB;
        maxB = boxState[8];
        boundsOut[1] = maxB;
    } else {
        minB = kVec4_3p40282e38_3p40282e38_3p40282e38_0;
        maxB = kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0;
        *boundsOut = minB;
        boundsOut[1] = maxB;
        MeshData* mesh = (MeshData*)((Struct_141086a70_a1*)boxState)->mesh;
        for (uint32_t i = 0; i < mesh->numVerts; mesh = (MeshData*)((Struct_141086a70_a1*)boxState)->mesh) {
            float* v = mesh->verts + i * 3;
            __m128 pt;
            pt.m128_f32[0] = v[0];
            pt.m128_f32[1] = v[1];
            float z = v[2];
            pt.m128_i32[3] = 0;
            __m128 tmp = _mm_shuffle_ps(pt, pt, 0xD2);
            tmp = _mm_move_ss(tmp, _mm_set_ss(z));
            pt = _mm_mul_ps(_mm_shuffle_ps(tmp, tmp, 0xC9), boxState[10]);
            __m128 xformed;
            hkVector4_setTransformedPos_a71c0(&xformed, mat, &pt);
            ++i;
            minB = _mm_min_ps(*boundsOut, xformed);
            maxB = _mm_max_ps(boundsOut[1], xformed);
            *boundsOut = minB;
            boundsOut[1] = maxB;
        }
    }
    float pad = padIn + *(float*)&boxState[11];
    __m128 vpad = _mm_set_ss(pad);
    vpad = _mm_shuffle_ps(vpad, vpad, 0);
    *boundsOut = _mm_sub_ps(minB, vpad);
    boundsOut[1] = _mm_add_ps(vpad, maxB);
}
