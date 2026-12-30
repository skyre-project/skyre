// name: BSScaleformText3D_SnapMatrixScale  // src: GUESS (confidence: low) (called with DAT_143276820 from the glyph draw path: measures the on-screen area of the batch quad, picks the nearest entry of the 32-float scale table at +0, bakes that scale into the 2x3 matrix and its inverse into the renderer's current matrix, saving the old one at +0x84 and setting +0xc4)
// ctx: +0x10 current 4x4 matrix, +0x28 enabled flag, +0x78 render target/viewport object.
#include "types/Struct_140e323a0.h"
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e2f980_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2f980_table {
    unsigned char _pad_0[0x84];
    float savedMatrix;  // 84  src: GUESS (medium)
    unsigned char _pad_88[0x3C];
    unsigned char isMatrixSaved[0x4];  // C4  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e2f980_table) == 0xC8, "Struct_140e2f980_table layout");
}

extern "C" const double DAT_141976ea0;  // 0.5
extern "C" __declspec(align(16)) char DAT_141836890[];  // double abs mask (no initdata label yet)
extern "C" char DAT_141b5be8c[];  // 20.0f
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" long long NiMatrix4_SetIdentity(void* p /* src: GUESS (medium) */);  // 140d02350: 4x4 SetIdentity
extern "C" char* sub_140d008a0(void* out /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */);  // 4x4 from 2x3
extern "C" void GFxCharacter_GetWorldMatrix_35960(void* node /* src: GUESS (medium) */, void* matrix /* src: GUESS (medium) */);  // 140d35960
extern "C" void GFxCharacter_GetProjectedBounds_34340(void* a1 /* src: GUESS (low) */, void* a2 /* src: GUESS (low) */, const void* a3 /* src: GUESS (low) */);  // 140d34340
extern "C" long long GFxMatrix2D_SetIdentity(void* out /* src: GUESS (medium) */);  // 140d03aa0
extern "C" void MultiplyMatrix4x4(void* dst /* src: GUESS (medium) */, const void* m1 /* src: GUESS (medium) */, const void* m2 /* src: GUESS (medium) */);  // 140d015b0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e2f980(Struct_140e2f980_table* table /* src: GUESS (medium) */, Struct_140e323a0* ctx /* src: GUESS (medium) */, float* matrix /* src: GUESS (medium) */) {
    if (ctx->unk28 == 0) return;
    char* target = (char*)ctx->unk78;  // src: GUESS (medium)
    if (target == nullptr) return;

    float rect[4];  // rsp+0x20  // src: GUESS (medium)
    __m128 tmp[4];  // rsp+0x30  // src: GUESS (medium)
    __m128 world[4];  // rsp+0x70  // src: GUESS (medium)
    __m128 vp[2];  // rbp-0x50  // src: GUESS (medium)
    __m128 expandedMatrix[4];  // rbp-0x30  // src: GUESS (medium)
    float pts[8];  // rbp+0x10  // src: GUESS (medium)

    __m128* cur = (__m128*)ctx->worldMatrix;  // src: GUESS (medium)
    world[0] = _mm_loadu_ps((float*)cur);
    world[1] = _mm_loadu_ps((float*)cur + 4);
    world[2] = _mm_loadu_ps((float*)cur + 8);
    world[3] = _mm_loadu_ps((float*)cur + 12);
    sub_140d008a0(expandedMatrix, matrix);
    tmp[0] = world[0];
    tmp[1] = world[1];
    tmp[2] = world[2];
    tmp[3] = world[3];
    MultiplyMatrix4x4(world, expandedMatrix, tmp);
    GFxCharacter_GetProjectedBounds_34340(target, pts, world);

    // signed area of the quad from the projected corner points
    double area = (double)(pts[0] * pts[3]) + 0.0;
    area -= (double)(pts[1] * pts[2]);
    area += (double)(pts[5] * pts[2]);
    area -= (double)(pts[4] * pts[3]);
    area += (double)(pts[7] * pts[4]);
    area -= (double)(pts[6] * pts[5]);
    area += (double)(pts[6] * pts[1]);
    area -= (double)(pts[7] * pts[0]);

    GFxMatrix2D_SetIdentity(vp);
    GFxCharacter_GetWorldMatrix_35960(target, vp);
    (*(void (**)(char*, float*, void*))(*(char**)target + 0x68))(target, rect, vp);

    __m128d a = _mm_and_pd(_mm_set_sd(area * kDouble_0p5), *(__m128d*)kMask_FAFA);  // abs(area * 0.5)
    float fa = _mm_cvtsd_f64(a);  // src: GUESS (medium)
    const float twips = *(float*)kFloat_20;  // src: GUESS (medium)
    float w = rect[2] / twips - rect[0] / twips;  // src: GUESS (medium)
    float h = rect[3] / twips - rect[1] / twips;  // src: GUESS (medium)
    float ratio = fa / (w * h);  // src: GUESS (medium)

    // binary search for the table entry nearest to ratio
    int lo = 0;  // src: GUESS (medium)
    int hi = 0x1f;  // src: GUESS (medium)
    do {
        int mid = (hi + lo) >> 1;  // src: GUESS (medium)
        int nh = mid;  // src: GUESS (medium)
        if (!(((float*)table)[mid] > ratio)) {
            nh = hi;
            lo = mid;
        }
        hi = nh;
    } while (hi - lo > 1);

    float up = ((float*)table)[hi];  // src: GUESS (medium)
    float s = ((float*)table)[lo];  // src: GUESS (medium)
    if (!(up - ratio > ratio - s)) s = up;

    float one = *(float*)kFloat_1_copy10;  // src: GUESS (medium)
    if (s > one) {
        __m128 sv = _mm_set1_ps(s);  // src: GUESS (medium)
        _mm_storeu_ps(matrix, _mm_mul_ps(_mm_loadu_ps(matrix), sv));
        float inv = one / s;  // src: GUESS (medium)
        float scaledY = s * matrix[5];  // src: GUESS (medium)
        float scaledX = s * matrix[4];  // src: GUESS (medium)
        matrix[5] = scaledY;
        matrix[4] = scaledX;
        NiMatrix4_SetIdentity(tmp);
        NiMatrix4_SetIdentity(tmp);
        float* c = (float*)ctx->worldMatrix;  // src: GUESS (medium)
        ((float*)&tmp[0])[0] = inv;
        ((float*)&tmp[1])[1] = inv;
        ((float*)&tmp[2])[2] = inv;
        // save the old current matrix at table+0x84 before overwriting it
        float* save = &table->savedMatrix;  // src: GUESS (medium)
        _mm_storeu_ps(save, _mm_loadu_ps(c));
        _mm_storeu_ps(save + 4, _mm_loadu_ps(c + 4));
        _mm_storeu_ps(save + 8, _mm_loadu_ps(c + 8));
        _mm_storeu_ps(save + 12, _mm_loadu_ps(c + 12));
        float* dst = (float*)ctx->worldMatrix;  // src: GUESS (medium)
        expandedMatrix[0] = _mm_loadu_ps(dst);
        expandedMatrix[1] = _mm_loadu_ps(dst + 4);
        expandedMatrix[2] = _mm_loadu_ps(dst + 8);
        expandedMatrix[3] = _mm_loadu_ps(dst + 12);
        MultiplyMatrix4x4(dst, tmp, expandedMatrix);
        *((char*)table->isMatrixSaved) = 1;
    }
}
