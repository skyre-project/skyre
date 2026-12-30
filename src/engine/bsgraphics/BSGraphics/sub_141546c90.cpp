// name: BSGraphics::GetDistanceFalloffParams  // src: GUESS (confidence: low) (computes clamped distance falloff, packs it with camera farPlane into a vector, returns camera)
// sub_141546c90: builds a 4-float vector from distance falloff and a flag at *(qword_1433D3D28), stores to *a2, returns that pointer
#include "types/NiCamera.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141546c90_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141546c90_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_141546c90_DAT_14219e5c0) == 0x164, "Struct_141546c90_DAT_14219e5c0 layout");
}

extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
extern "C" float DAT_1420cff68;
extern "C" float DAT_1420cff6c;
extern "C" float DAT_1420cff70;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14191c7a8;
extern "C" char* DAT_14219e5c0;
extern "C" NiCamera* DAT_1433d3d28;

extern "C" NiCamera* sub_141546c90(__int64 unusedArg /* src: GUESS (low) */, __m128* outVec /* src: GUESS (medium) */) {
    float fullValue = kFloat_1_copy10;  // src: GUESS (medium)
    float dx = g_BSGraphics_State_UpdateCameraState_float_2 - g_BSGraphics_UpdateCameraState_float_2;  // src: GUESS (medium)
    float dy = g_BSGraphics_State_UpdateCameraState_float - g_BSGraphics_UpdateCameraState_float;  // src: GUESS (medium)
    float dz = g_BSGraphics_State_UpdateCameraState_float_3 - g_BSGraphics_UpdateCameraState_float_3;  // src: GUESS (medium)
    float sumSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));  // src: GUESS (medium)
    float falloffRaw = kFloat_1_copy10 - dist * kFloat_0p025;  // src: GUESS (medium)
    float falloff = (falloffRaw > 0.0f) ? falloffRaw : 0.0f;  // src: GUESS (medium)
    if (!((Struct_141546c90_DAT_14219e5c0*)UI_pInstance)->numPausesGame)
        fullValue = 0.0f;
    NiCamera* cam = g_pNiCamera;  // src: GUESS (medium)
    __m128 lanes0 = _mm_shuffle_ps(_mm_load_ss(&cam->viewFrustum.fNear), _mm_load_ss(&cam->viewFrustum.fNear), 0xE1);  // src: GUESS (low)
    lanes0.m128_f32[0] = cam->viewFrustum.fFar;
    __m128 lanes1 = _mm_shuffle_ps(lanes0, lanes0, 0xC6);  // src: GUESS (low)
    lanes1.m128_f32[0] = fullValue;
    __m128 lanes2 = _mm_shuffle_ps(lanes1, lanes1, 0x27);  // src: GUESS (low)
    lanes2.m128_f32[0] = falloff;
    *outVec = _mm_shuffle_ps(lanes2, lanes2, 0x39);
    return cam;  // src: GUESS (low)
}
