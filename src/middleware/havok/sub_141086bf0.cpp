// name: hkPackedNiTriStripsShape::setTransformAndUpdateAabb  // src: GUESS (confidence: medium) (keeps the transform and works out the box of the scaled vertices)
// sub_141086bf0: caches transform and recomputes AABB over scaled mesh vertices
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141086bf0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141086bf0_a1 {
    unsigned char _pad_0[0x90];
    float unk90;  // 90
    unsigned char _pad_94[0x4];
    void* unk98;                        // 98
    float unkA0;                        // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_141086bf0_a1) == 0xA8, "Struct_141086bf0_a1 layout");
}

extern "C" __m128* hkVector4_setTransformedPos_a71c0(__m128* out, __m128* xf, __m128* v);  // 140aa71c0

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

extern "C" void sub_141086bf0(__m128* a1, __m128* mat /* src: GUESS (medium) */) {
    uint32_t i = 0;
    a1[3] = mat[0];
    a1[4] = mat[1];
    a1[5] = mat[2];
    a1[6] = mat[3];
    MeshData* mesh = (MeshData*)((Struct_141086bf0_a1*)a1)->unk98;
    ((Struct_141086bf0_a1*)a1)->unk90 = ((Struct_141086bf0_a1*)a1)->unkA0;
    a1[7] = kVec4_3p40282e38_3p40282e38_3p40282e38_0;
    a1[8] = kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0;
    if (mesh->numVerts > 0) {
        do {
            MeshData* m = (MeshData*)((Struct_141086bf0_a1*)a1)->unk98;
            float* v = m->verts + i * 3;
            __m128 pt;
            pt.m128_f32[0] = v[0];
            pt.m128_f32[1] = v[1];
            float z = v[2];
            pt.m128_i32[3] = 0;
            __m128 tmp = _mm_shuffle_ps(pt, pt, 0xD2);
            tmp = _mm_move_ss(tmp, _mm_set_ss(z));
            pt = _mm_mul_ps(_mm_shuffle_ps(tmp, tmp, 0xC9), a1[10]);
            __m128 xformed;
            hkVector4_setTransformedPos_a71c0(&xformed, mat, &pt);
            ++i;
            a1[7] = _mm_min_ps(a1[7], xformed);
            a1[8] = _mm_max_ps(a1[8], xformed);
        } while (i < ((MeshData*)((Struct_141086bf0_a1*)a1)->unk98)->numVerts);
    }
}
