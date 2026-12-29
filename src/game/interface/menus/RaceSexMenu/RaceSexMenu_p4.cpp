// RaceSexMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RaceSexMenu.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with RaceSexMenu.cpp.
#include "types/RaceSexMenu.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_14096b7d0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14096b7d0_unusedArg;
struct Provider;
extern "C" float* NiQuaternion_Conjugate(const void* a, void* b);  // 140ef8b10
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" long long CameraTransitionState_Interpolate(void* a, void* b);  // 1409737c0
extern "C" void RaceSexMenu_ReleasePreloadedAssets();  // 14096ada0
extern "C" void BSFaceGenManager_ClearModelCache(void* self);  // 1404327b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char DAT_14196f560[];
extern "C" char DAT_141976e88[];
extern "C" char DAT_14325856c[];
extern "C" char DAT_143258570[];
extern "C" char DAT_143258574[];
extern "C" char DAT_143258578[];
extern "C" char DAT_14325854c[];
extern "C" char DAT_143258550[];
extern "C" char DAT_143258554[];
extern "C" char DAT_143258558[];
extern "C" char DAT_143258540[];
extern "C" char DAT_143258560[];
extern "C" char DAT_143258478[];
extern "C" char DAT_143258480[];
extern "C" char DAT_143258488[];
extern "C" char DAT_1420bb830[];
extern "C" char DAT_1420bb890[];
extern "C" char* DAT_14219e5e0;
namespace {
struct VecGuard {
    // one record {vtable, values, index} as in retail (was: separate locals -> the provider read stale stack)
    void* vt;
    char buf[0x18];
    int idx;
    VecGuard() {
        vt = FxResponseArgs_0_vftable;
        idx = 1;
        EHVectorConstructorIterator(buf, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
    }
    ~VecGuard() { CRT_EHVectorDestructorIterator(buf, 0x18, 1, GFxValue_Release); }
};
}

// sub_14096b7d0  name: RaceSexMenu::StartClose  // src: LE_MAP (?StartClose@RaceSexMenu@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 7.7)
// sub_14096b7d0: builds FadeOut FxResponseArgs, updates fade vector globals, flags a1+0x1A0, tears down guard array.
void RaceSexMenu::StartClose() {
    SKD_FN(14096b7d0);
    VecGuard guard;  // src: GUESS (medium) guard array passed to the provider
    char scratch[16];  // src: GUESS (low) output buffer for the vector helper
    Opaque_14096b7d0_unusedArg* unusedArg;  // src: GUESS (low) unused argument slot
    FxValue_AssignAndInvokeCall(this->uiMovie, str_FadeOut, (Provider*)&guard, unusedArg);
    CameraTransitionState_Interpolate(g_RaceSexMenu_data, g_RaceSexMenu_float_10);
    float dot = *(float*)g_RaceSexMenu_float_16 * *(float*)g_RaceSexMenu_float_11;  // src: GUESS (medium) dot product accumulator
    float term1 = *(float*)g_RaceSexMenu_float_17 * *(float*)g_RaceSexMenu_float_12;  // src: GUESS (medium) first partial product
    dot = dot + term1;
    float term2 = *(float*)g_RaceSexMenu_float_18 * *(float*)g_RaceSexMenu_float_13;  // src: GUESS (medium) second partial product
    dot = dot + term2;
    float term3 = *(float*)g_RaceSexMenu_float_19 * *(float*)g_RaceSexMenu_float_14;  // src: GUESS (medium) third partial product
    dot = dot + term3;
    if (dot < 0.0f) {
        __m128i loaded = _mm_loadu_si128((__m128i*)NiQuaternion_Conjugate(g_RaceSexMenu_float_11, scratch));  // src: GUESS (low) copied vector
        _mm_storeu_si128((__m128i*)g_RaceSexMenu_float_11, loaded);
    }
    *(void**)g_RaceSexMenu_vector_3 = g_RaceSexMenu_float_10;
    *(void**)g_RaceSexMenu_ptr = g_RaceSexMenu_float_15;
    *(float*)g_RaceSexMenu_float_9 = *(float*)fPlayerZoomTime_Interface;
    this->isClosing = 1;
    RaceSexMenu_ReleasePreloadedAssets();
    BSFaceGenManager_ClearModelCache(BSFaceGenManager_pInstance);
}
