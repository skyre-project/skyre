// name: UIManager::Init  // src: GUESS (confidence: medium) (allocates 0xE8 object via MM, scales width/height by 1/3840 and 1/2160, calls UIManager::Refresh con)
// Init routine: zeroes globals, builds vector state from a2 floats, allocates via MM, dispatches on a2+0x24.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1415d4b10_DAT_1420db6f0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d4b10_DAT_1420db6f0 {
    unsigned char _pad_0[0x8];
    int offsetX;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d4b10_DAT_1420db6f0) == 0xC, "Struct_1415d4b10_DAT_1420db6f0 layout");
}
namespace {
// Struct_1415d4b10_initParams: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d4b10_initParams {
    unsigned char _pad_0[0x18];
    float widthF;                        // 18  src: GUESS (low)
    float heightI;                        // 1C  src: GUESS (low)
    unsigned char _pad_20[0x4];
    unsigned int uiMode;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d4b10_initParams) == 0x28, "Struct_1415d4b10_initParams layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long UIManager_Refresh();  // 1415f02b0
extern "C" char* UI_Manager_ctor(void* p, int v);  // 1415f0720

extern "C" char DAT_1420daa70[];
extern "C" char DAT_1420daa79[];
extern "C" char DAT_1420daa78[];
extern "C" char DAT_1420daa83[];
extern "C" char DAT_1420daa81[];
extern "C" char DAT_1420daa60[];
extern "C" char DAT_14369ace8[];
extern "C" char DAT_14369acf0[];
extern "C" char DAT_14369acb4[];
extern "C" char DAT_1420db6f0[];
extern "C" char DAT_1420db700[];
extern "C" char DAT_1420db710[];
extern "C" char DAT_1420db720[];
extern "C" char DAT_1420db890[];
extern "C" char DAT_1420db8a0[];
extern "C" char DAT_1420db8b0[];
extern "C" char DAT_1420db8c0[];
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369acb8[];

extern "C" void* sub_1415d4b10(long long unusedCtx /* src: GUESS (low) */, Struct_1415d4b10_initParams* initParams /* src: GUESS (medium) */) {
    try {
        long long heapPtr = 0;  // src: GUESS (medium)
        *(long long*)g_MenuControls_UpdateInputFlagsFromAction_flag = 0;
        *(long long*)g_MenuControls_UpdateInputFlagsFromAction_flag_10 = 0;
        *(char*)g_MenuControls_UpdateInputFlagsFromAction_flag_9 = 0;
        *(int*)g_MenuControls_UpdateInputFlagsFromAction_flag_19 = 0;
        *(short*)g_MenuControls_UpdateInputFlagsFromAction_flag_18 = 0;
        *(long long*)g_MenuControls_UpdateInputFlagsFromAction_float = 0;
        *(long long*)g_UpdateFrameCounterAndCycleIndex_float = 0;
        *(int*)g_UpdateFrameCounterAndCycleIndex_int_2 = 0;
        __m128 zeroVec = _mm_setzero_ps();  // src: GUESS (medium)
        float widthF = initParams->widthF;  // src: GUESS (medium)
        int widthI = widthF;  // src: GUESS (medium)
        int heightI = initParams->heightI;  // src: GUESS (medium)
        int vecInitA[4] = {widthI, heightI, 0, 0};  // src: GUESS (low)
        int vecInitB[4] = {widthI, heightI, 0, 0};  // src: GUESS (low)
        *(int*)g_MenuManager_UpdateViewportLayout_int_6 = 0;
        __m128 xmmLo = *(__m128*)vecInitA;  // src: GUESS (low)
        *(__m128*)g_MenuManager_UpdateViewportLayout_vector = xmmLo;
        __m128 xmmHi = *(__m128*)vecInitB;  // src: GUESS (low)
        *(__m128*)g_MenuManager_UpdateViewportLayout_vector_2 = xmmHi;
        __m128 shufA = _mm_shuffle_ps(zeroVec, zeroVec, 0x93);  // src: GUESS (low)
        shufA.m128_f32[0] = 1.0f;
        __m128 shufB = _mm_shuffle_ps(shufA, shufA, 0x27);  // src: GUESS (low)
        shufB.m128_f32[0] = widthF * 0.00026041668f;
        __m128 shufC = _mm_shuffle_ps(shufB, shufB, 0xC9);  // src: GUESS (low)
        *(__m128*)g_MenuManager_UpdateViewportLayout_vector_3 = shufC;
        *(int*)g_MenuManager_UpdateViewportLayout_int = 0;
        if ((float)((int)widthF / heightI) >= 2.0f) {
            *(int*)g_MenuManager_UpdateViewportLayout_vector_2 = (int)(float)((float)heightI * 1.7777778f);
            ((Struct_1415d4b10_DAT_1420db6f0*)g_MenuManager_UpdateViewportLayout_vector)->offsetX = 0;
            __m128 shufD = _mm_shuffle_ps(shufC, shufC, 0xD2);  // src: GUESS (low)
            shufD.m128_f32[0] = (float)(*(int*)g_MenuManager_UpdateViewportLayout_vector_2) * 0.00026041668f;
            __m128 shufE = _mm_shuffle_ps(shufD, shufD, 0x27);  // src: GUESS (low)
            shufE.m128_f32[0] = (float)heightI * 0.00046296295f;
            shufC = _mm_shuffle_ps(shufE, shufE, 0x39);
            *(__m128*)g_MenuManager_UpdateViewportLayout_vector_3 = shufC;
            xmmHi = *(__m128*)g_MenuManager_UpdateViewportLayout_vector_2;
            xmmLo = *(__m128*)g_MenuManager_UpdateViewportLayout_vector;
        }
        *(__m128*)g_MenuManager_UpdateViewportLayout_vector_4 = xmmLo;
        *(__m128*)g_MenuManager_UpdateViewportLayout_vector_5 = xmmHi;
        *(__m128*)g_MenuManager_UpdateViewportLayout_vector_6 = shufC;
        *(int*)g_MenuManager_UpdateViewportLayout_int_4 = 0;
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        void* allocObj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xE8u, 0, false);  // src: GUESS (medium) (0xE8 UI object from MM)
        if (allocObj) {
            allocObj = UI_Manager_ctor(allocObj, initParams->uiMode);  // src: GUESS (low)
            heapPtr = (long long)allocObj;
        }
        *(long long*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr = heapPtr;
        if ((int)initParams->uiMode == 2)
            return (void*)UIManager_Refresh();
        return allocObj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
