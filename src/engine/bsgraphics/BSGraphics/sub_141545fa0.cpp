// name: BuildSubPixelOffsetConstants  // src: GUESS (confidence: low) (fills 6 float4 shader constants from render target table DAT_143335600[idx] (w,h) and a sub-pixel jitter (a4, a5): inverse size, dynamic-resolution scaled size, half jitter, 4 bilinear tent weights, jitter sign, filter constants)
// out (a2): [0] = {1/w, 1/h, (u32)(w*sx)/w, (u32)(h*sy)/h} (sx, sy = dynamic resolution scales DAT_1433364b4/b8,
// 1.0 when DAT_1433364c8 is set); [1] = {a4/2, a5/2, 0, 0}; [2] = normalised tent weights of the 2x2 footprint;
// [3] = {sx'/w, sy'/h, 0, 0} with sx' = ceil(a4) > 0.5 ? -1 : 1 (same for y); [4] = DAT_1420d8c10..1c;
// [5] = {DAT_1433d3d28+0x160, +0x164, DAT_14219e5c0+0x160 ? 1 : 0, DAT_1420d8cb8}. Caches 1/w, 1/h and the two scaled
// ratios at a1+0x1c..0x28.
#include "types/Struct_14101e4e0.h"
#include <emmintrin.h>
#include "types/NiCamera.h"
#include "global_names.h"  // global names

namespace {
// Struct_141545fa0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141545fa0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_141545fa0_DAT_14219e5c0) == 0x164, "Struct_141545fa0_DAT_14219e5c0 layout");
}

// Opaque_141545fa0_outBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141545fa0_outBuf;

extern "C" char DAT_143335600[];
extern "C" int DAT_1433364c8;
extern "C" float DAT_1433364b4;
extern "C" float DAT_1433364b8;
extern "C" float DAT_1420d8c0c;
extern "C" float DAT_1420d8c10;
extern "C" float DAT_1420d8c14;
extern "C" float DAT_1420d8c18;
extern "C" float DAT_1420d8c1c;
extern "C" char* DAT_14219e5c0;
extern "C" NiCamera* DAT_1433d3d28;  // class: NiCamera (te: heap scan)
extern "C" float DAT_1420d8cb8;

namespace {
// retail's inline ceil: cvttss2si, keep q when exact or out of range, else +1 for non-negative q
__forceinline float CeilInline(float q /* src: GUESS (medium) */) {
    int i = q;  // src: GUESS (medium)
    if (i == (int)0x80000000 || (float)i == q)
        return q;
    unsigned int bits = *(unsigned int*)&q;  // src: GUESS (low)
    return i + (int)((bits >> 31) ^ 1u);
}
// tent: 0 outside [-0.5, 0.5], else 1 - 2|u|
__forceinline float Tent(float u /* src: GUESS (medium) */) {
    if (!(u >= -0.5f) || u > 0.5f)
        return 0.0f;
    float a = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(u), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));  // src: GUESS (low)
    return 1.0f - (a + a);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141545fa0(Struct_14101e4e0* owner /* src: GUESS (low) */, float* out /* src: GUESS (medium) */, int rtIndex /* src: GUESS (medium) */,
                              float jitterX /* src: GUESS (medium) */, float jitterY /* src: GUESS (medium) */) {
    const unsigned int* rt = (const unsigned int*)(BSGraphics_gRenderTargetManager + (long long)rtIndex * 0x1c);  // src: GUESS (medium)
    float W = (float)(unsigned long long)rt[0];  // src: GUESS (medium)
    float H = (float)(unsigned long long)rt[1];  // src: GUESS (medium)
    float invW = 1.0f / W;  // src: GUESS (medium)
    float invH = 1.0f / H;  // src: GUESS (medium)
    float sx = CeilInline(jitterX) > 0.5f ? -1.0f : 1.0f;  // src: GUESS (medium)
    float sy = CeilInline(jitterY) > 0.5f ? -1.0f : 1.0f;  // src: GUESS (medium)
    float Hf = (float)(unsigned long long)rt[1];  // src: GUESS (low)
    float hx = jitterX * 0.5f;  // src: GUESS (medium)
    float Whx = W * hx;  // src: GUESS (low)
    float hy = jitterY * 0.5f;  // src: GUESS (medium)
    float uNear = Whx * g_ConfigureTAA_Execute_float * 0.5f;  // src: GUESS (low)
    float Hhy = Hf * hy;  // src: GUESS (low)
    float vNear = g_ConfigureTAA_Execute_float * Hhy * 0.5f;  // src: GUESS (low)
    float w[4];  // src: GUESS (medium) bilinear tent weights
    w[0] = Tent(vNear) * Tent(uNear);
    float vFar = g_ConfigureTAA_Execute_float * (Hhy + sy) * 0.5f;  // src: GUESS (low)
    w[1] = Tent(vFar) * Tent(uNear);
    float sum = w[0] + w[1];  // src: GUESS (medium) weight total
    float uFar = (Whx + sx) * g_ConfigureTAA_Execute_float * 0.5f;  // src: GUESS (low)
    w[2] = Tent(vNear) * Tent(uFar);
    sum = sum + w[2];
    w[3] = Tent(vFar) * Tent(uFar);
    sum = sum + w[3];
    __m128 sumVec = _mm_set1_ps(sum);
    __m128 r = _mm_rcp_ps(sumVec);
    __m128 inv = _mm_sub_ps(_mm_add_ps(r, r), _mm_mul_ps(_mm_mul_ps(r, r), sumVec));
    __m128 weights = _mm_mul_ps(_mm_loadu_ps(w), inv);

    float scx = g_DynamicResolution_Execute_int ? 1.0f : g_DynamicResolution_Execute_float;  // src: GUESS (low)
    float A = (float)(unsigned long long)(unsigned int)(long long)(W * scx) * invW;  // src: GUESS (low)
    float scy = g_DynamicResolution_Execute_int ? 1.0f : g_DynamicResolution_Execute_float_2;  // src: GUESS (low)
    float B = (float)(unsigned long long)(unsigned int)(long long)(H * scy) * invH;  // src: GUESS (low)

    out[0] = invW;
    out[1] = invH;
    out[2] = A;
    out[3] = B;
    out[4] = hx;
    out[5] = hy;
    out[6] = 0.0f;
    out[7] = 0.0f;
    _mm_storeu_ps(out + 8, weights);
    out[12] = sx * invW;
    out[13] = sy * invH;
    out[14] = 0.0f;
    out[15] = 0.0f;
    out[16] = g_ConfigureTAA_Execute_float_2;
    out[17] = g_ConfigureTAA_Execute_float_3;
    out[18] = g_ConfigureTAA_Execute_float_4;
    out[19] = g_ConfigureTAA_Execute_float_5;
    float flag = 1.0f;  // src: GUESS (medium) validity flag
    if (!((Struct_141545fa0_DAT_14219e5c0*)UI_pInstance)->numPausesGame)
        flag = 0.0f;
    out[20] = g_pNiCamera->viewFrustum.fNear;
    out[21] = g_pNiCamera->viewFrustum.fFar;
    out[22] = flag;
    out[23] = fTAAEffectThreshold_Display;
    Struct_14101e4e0* self = owner;  // src: GUESS (medium) object the constants are cached on
    self->texelWidth = invW;
    self->texelHeight = invH;
    self->resolutionScaleY = B;
    self->resolutionScaleX = A;
}
