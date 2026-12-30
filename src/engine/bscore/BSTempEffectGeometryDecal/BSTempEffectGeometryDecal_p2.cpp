// BSTempEffectGeometryDecal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectGeometryDecal.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectGeometryDecal.cpp.
#include <intrin.h>
#include <stdint.h>
#include "types/BSTempEffectGeometryDecal.h"
#include "global_names.h"  // global names

namespace {
// Struct_load_vec3_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_load_vec3_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1404acf60_geomXform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404acf60_geomXform {
    unsigned char _pad_0[0x7C];
    unsigned char world[0xC];           // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSGeometry)
    unsigned char worldAxisY[0xC];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char worldAxisZ[0x4];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404acf60_geomXform) == 0x98, "Struct_1404acf60_geomXform layout");
}
namespace {
struct Mat {
    __m128 r0;
    __m128 r1;
    __m128 r2;
    __m128 r3;
};

__forceinline __m128 load_vec3(const char* p) {
    __m128 xy = _mm_castpd_ps(_mm_load_sd((const double*)p));
    __m128 z = _mm_load_ss((const float*)&((Struct_load_vec3_a0*)p)->unk08[0]);
    return _mm_movelh_ps(xy, z);
}
}
// namespace
extern "C" {
extern __m128 DAT_141b54650;
extern __m128 DAT_141b547d0;
extern __m128 DAT_141b54950;
extern __m128 DAT_141b54980;
extern __m128 DAT_141b54a70;
extern __m128 DAT_141b54b30;
extern __m128 DAT_141b54be0;
extern __m128 DAT_141b54cc0;
extern __m128 DAT_141b54d70;
extern __m128 DAT_141b54e50;
extern float DAT_141b5be28;

Mat __vectorcall MatrixMultiply(Mat a, const float* b);
}

// sub_1404acf60  name: BSTempEffectGeometryDecal::GetXMProjection  // src: FO4_PDB (?GetXMProjection@BSTempEffectGeometryDecal@@QEAAXAEAUXMMATRIX@DirectX@@AEAT__m128@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 9.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1404acf60: computes world OBB transform and local AABB min/max
void BSTempEffectGeometryDecal::GetXMProjection(void* outRows__p, void* outMax__p, void* outMin__p) {
    SKD_FN(1404acf60);
    __m128* outRows /* src: GUESS (medium) */ = (__m128*)outRows__p;
    __m128* outMax /* src: GUESS (low) */ = (__m128*)outMax__p;
    __m128* outMin /* src: GUESS (low) */ = (__m128*)outMin__p;
    Mat m_stack;
    m_stack.r0 = kVec4_1_0_0_0_copy3;
    m_stack.r1 = kVec4_0_1_0_0_copy2;
    m_stack.r2 = kVec4_0_0_1_0_copy2;

    // attachedGeometry (BSGeometry*) at +0x38; its transform block is read via byte offsets
    const Struct_1404acf60_geomXform* geomXform = (Struct_1404acf60_geomXform*)*(const char**)&this->attachedGeometry;  // src: GUESS (medium)
    __m128 worldAxisX = load_vec3((const char*)&geomXform->world);
    __m128 worldAxisY = load_vec3((const char*)&geomXform->worldAxisY);
    __m128 worldAxisZ = load_vec3((const char*)&geomXform->worldAxisZ);
    __m128 worldW = kVec4_0_0_0_1_copy4;

    __m128 extent = load_vec3((char*)&this->direction.x);  // src: GUESS (high) (direction field)
    __m128 t_ext = _mm_add_ps(
        _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(extent, extent, 0x55), worldAxisY),
                _mm_mul_ps(_mm_shuffle_ps(extent, extent, 0x00), worldAxisX)),
            _mm_mul_ps(_mm_shuffle_ps(extent, extent, 0xAA), worldAxisZ)),
        worldW);

    *outMax = t_ext;
    *outMin = _mm_sub_ps(_mm_setzero_ps(), t_ext);

    m_stack.r0 = load_vec3((char*)&this->rotation.entry[0][0]);
    m_stack.r1 = load_vec3((char*)&this->rotation.entry[1][0]);
    m_stack.r2 = load_vec3((char*)&this->rotation.entry[2][0]);
    m_stack.r3 = kVec4_0_0_0_1_copy4;

    Mat w_mat = {worldAxisX, worldAxisY, worldAxisZ, worldW};
    Mat res1 = MatrixMultiply(w_mat, (const float*)&m_stack);

    __m128 origin = load_vec3((char*)&this->origin.x);  // src: GUESS (high) (origin field)
    __m128 t_pos = _mm_add_ps(
        _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(origin, origin, 0x00), worldAxisX),
                _mm_mul_ps(_mm_shuffle_ps(origin, origin, 0x55), worldAxisY)),
            _mm_mul_ps(_mm_shuffle_ps(origin, origin, 0xAA), worldAxisZ)),
        worldW);

    __m128 mask_980 = kMask_FFF0_copy3;
    __m128 translatedRow = _mm_or_ps(_mm_andnot_ps(mask_980, kVec4_0_0_0_1_copy4), _mm_and_ps(t_pos, mask_980));

    m_stack = res1;
    Mat id_mat = {kVec4_1_0_0_0_copy3, kVec4_0_1_0_0_copy2, kVec4_0_0_1_0_copy2, translatedRow};
    Mat res2 = MatrixMultiply(id_mat, (const float*)&m_stack);

    __m128 inv_s = _mm_div_ss(_mm_load_ss(&kFloat_1_copy10), _mm_load_ss((const float*)&this->width));
    inv_s = _mm_shuffle_ps(inv_s, inv_s, 0x00);

    __m128 mask_e50 = kMask_FF00_copy2;
    __m128 scaleMask = _mm_or_ps(_mm_and_ps(inv_s, mask_e50), _mm_andnot_ps(mask_e50, kVec4_1_copy4));  // src: GUESS (low)

    m_stack.r0 = _mm_and_ps(kMask_F000_copy2, scaleMask);
    m_stack.r1 = _mm_and_ps(kMask_0F00, scaleMask);
    m_stack.r2 = _mm_and_ps(kMask_00F0_copy2, scaleMask);
    m_stack.r3 = kVec4_0_0_0_1_copy4;

    Mat res3 = MatrixMultiply(res2, (const float*)&m_stack);

    _mm_storeu_ps((float*)&outRows[0], res3.r0);
    _mm_storeu_ps((float*)&outRows[1], res3.r1);
    _mm_storeu_ps((float*)&outRows[2], res3.r2);
    _mm_storeu_ps((float*)&outRows[3], res3.r3);
}
