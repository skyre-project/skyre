// name: SetupTemporalAAConstants  // src: GUESS (confidence: medium) (fills a 0x60-byte TAA constant block from render target size, jitter, tent weights, and pause state)
// sub_141545ab0: fills the 0x60-byte constant block of the temporal AA pass for one render target (a1 = owner, a2 = out,
// a3 = render target index, a4 / a5 = this frame's sub-pixel jitter x / y): 1/size, the dynamic-resolution scaled
// size, the half jitter, the four normalised tent-filter weights, the jitter texel step, four tuning constants and
// {two floats of the graphics state, "a menu pauses the game", 0.1}. Also stores 1/w, 1/h and the scaled size in a1.
// Written from the retail asm (2026-11-17); every block below names its retail offset.
#include "types/Struct_14101e4e0.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_14100ef50_DAT_143335600_el.h"

namespace {
// Struct_141545ab0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141545ab0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_141545ab0_DAT_14219e5c0) == 0x164, "Struct_141545ab0_DAT_14219e5c0 layout");
}

extern "C" float DAT_1417e2820;  // -1.0
extern "C" float DAT_141b5c098;  // -0.5
extern "C" float DAT_1420d8c0c;  // filter scale (1.0)
extern "C" float DAT_1420d8c10;
extern "C" float DAT_1420d8c14;
extern "C" float DAT_1420d8c18;
extern "C" float DAT_1420d8c1c;
extern "C" float DAT_1420d8cb8;
extern "C" char* DAT_14219e5c0;  // UI singleton (numPausesGame at +0x160)
extern "C" char DAT_143335600[];  // render target descs, 0x1c each: width +0, height +4
extern "C" float DAT_1433364b4;  // dynamic resolution scale x
extern "C" float DAT_1433364b8;  // dynamic resolution scale y
extern "C" int DAT_1433364c8;  // "dynamic resolution locked" flag
extern "C" NiCamera* DAT_1433d3d28;  // graphics state

namespace {

// retail +0x93 / +0xf2: i = (int)x; unless it overflowed or x is whole, i += !signbit(x)   (= ceil for the values used)
__forceinline float CeilQ(float x) {
    int i = _mm_cvttss_si32(_mm_set_ss(x));
    if (i != (int)0x80000000 && (float)i != x) {
        __m128 v = _mm_set_ss(x);
        i += (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1) ^ 1;
        return i;
    }
    return x;
}

// retail (e.g. +0x177): comiss x,-0.5; jc -> 0; comiss x,0.5; ja -> 0; else 1 - 2*|x|
__forceinline float Tent(float x) {
    if (x >= kFloat_Neg0p5 && x <= 0.5f) {
        float ax = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_cvtsi32_si128(0x7fffffff))));
        return 1.0f - (ax + ax);
    }
    return 0.0f;
}

// retail +0x32e / +0x383: cvttss2si rcx,x; mov ecx,ecx; cvtsi2ss x,rcx
__forceinline float TruncU32(float x) {
    return (float)(unsigned)_mm_cvttss_si64(_mm_set_ss(x));
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141545ab0(Struct_14101e4e0* owner /* src: GUESS (high) */, float* out /* src: GUESS (high) */,
                              int rtIndex /* src: GUESS (high) */, float jitterX /* src: GUESS (high) */,
                              float jitterY /* src: GUESS (high) */) {
    const unsigned* desc = (const unsigned*)&((Struct_14100ef50_DAT_143335600_el*)BSGraphics_gRenderTargetManager)[(long long)rtIndex];  // src: GUESS (medium)
    float w = desc[0];  // src: GUESS (medium)
    float h = desc[1];  // src: GUESS (medium)
    float invW = 1.0f / w;  // src: GUESS (medium)
    float invH = 1.0f / h;  // src: GUESS (medium)

    // +0x93 .. +0x124: the neighbouring texel's direction per axis
    float stepX = (CeilQ(jitterX) > 0.5f) ? kFloat_Neg1 : 1.0f;  // src: GUESS (medium)
    float stepY = (CeilQ(jitterY) > 0.5f) ? kFloat_Neg1 : 1.0f;  // src: GUESS (medium)

    float scale = g_ConfigureTAA_Execute_float;  // src: GUESS (medium)
    float heightAgain = desc[1];  // +0x128: height read again  // src: GUESS (medium)
    float halfX = jitterX * 0.5f;  // [rbp+0x77]  // src: GUESS (medium)
    float halfY = jitterY * 0.5f;  // src: GUESS (medium)
    float px = w * halfX;  // src: GUESS (medium)
    float py = heightAgain * halfY;  // src: GUESS (medium)

    float uNear = px * scale * 0.5f;       // +0x166  // src: GUESS (medium)
    float vNear = scale * py * 0.5f;       // +0x19c  // src: GUESS (medium)
    float weightNearNear = Tent(vNear) * Tent(uNear);     // +0x1ce  // src: GUESS (medium)
    float shiftedY = py + stepY;             // +0x1d3  // src: GUESS (medium)
    float vFar = scale * shiftedY * 0.5f;      // +0x1fb  // src: GUESS (medium)
    float weightFarNear = Tent(vFar) * Tent(uNear);     // +0x229  // src: GUESS (medium)
    float shiftedX = px + stepX;             // +0x234  // src: GUESS (medium)
    float uFar = shiftedX * scale * 0.5f;      // +0x242  // src: GUESS (medium)
    float weightNearFar = Tent(vNear) * Tent(uFar);     // +0x290  // src: GUESS (medium)
    float weightFarFar = Tent(vFar) * Tent(uFar);     // +0x2dd  // src: GUESS (medium)
    float sum = ((weightNearNear + weightFarNear) + weightNearFar) + weightFarFar;  // src: GUESS (medium)

    int locked = g_DynamicResolution_Execute_int;  // src: GUESS (medium)

    // +0x2e5: one Newton step on rcpps
    __m128 s = _mm_set1_ps(sum);
    __m128 r = _mm_rcp_ps(s);
    __m128 inv = _mm_sub_ps(_mm_add_ps(r, r), _mm_mul_ps(_mm_mul_ps(r, r), s));
    __m128 weights = _mm_mul_ps(_mm_setr_ps(weightNearNear, weightFarNear, weightNearFar, weightFarFar), inv);

    float sx = TruncU32(w * (locked ? 1.0f : g_DynamicResolution_Execute_float)) * invW;  // +0x315  // src: GUESS (medium)
    float sy = TruncU32(h * (locked ? 1.0f : g_DynamicResolution_Execute_float_2)) * invH;  // +0x33f  // src: GUESS (medium)

    _mm_storeu_ps(out + 0, _mm_setr_ps(invW, invH, sx, sy));        // +0x3a0
    _mm_storeu_ps(out + 4, _mm_setr_ps(halfX, halfY, 0.0f, 0.0f));  // +0x3c5
    _mm_storeu_ps(out + 8, weights);                                // +0x3d2
    _mm_storeu_ps(out + 12, _mm_setr_ps(stepX * invW, stepY * invH, 0.0f, 0.0f));  // +0x3f9
    _mm_storeu_ps(out + 16, _mm_setr_ps(g_ConfigureTAA_Execute_float_2, g_ConfigureTAA_Execute_float_3, g_ConfigureTAA_Execute_float_4, g_ConfigureTAA_Execute_float_5));  // +0x43a

    float paused = (((Struct_141545ab0_DAT_14219e5c0*)UI_pInstance)->numPausesGame > 0) ? 1.0f : 0.0f;  // +0x43f  // src: GUESS (medium)
    NiCamera* gs = g_pNiCamera;  // graphics state  // src: GUESS (medium)
    _mm_storeu_ps(out + 20, _mm_setr_ps(gs->viewFrustum.fNear, gs->viewFrustum.fFar, paused, fTAAEffectThreshold_Display));  // +0x4ba

    owner->texelWidth = invW;
    owner->texelHeight = invH;
    owner->resolutionScaleY = sy;
    owner->resolutionScaleX = sx;
}
