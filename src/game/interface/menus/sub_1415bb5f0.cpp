// name: MenuManager::UpdateViewportLayout  // src: GUESS (confidence: low) (copies a 0x34-byte viewport record to globals, clamps to 16:9 fit, then runs state-based teardown)
// sub_1415bb5f0: copy 0x34-byte viewport record to globals, compute layout, call sub_1415ef5b0, run deferred teardown by state.
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/GViewport.h"
struct GFxDrawTextManager;

extern "C" __int64 UI_RenderMenus_ef5b0();  // 1415ef5b0
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager*);  // 141181bb0
extern "C" char DAT_1420db890[];
extern "C" char DAT_1420db6f0[];
extern "C" char DAT_1420db700[];
extern "C" char DAT_1420db710[];
extern "C" char DAT_1420db720[];
extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" char* DAT_14369ae18;
extern "C" char* DAT_14369ade0;

extern "C" __int64 sub_1415bb5f0(GViewport* viewport /* src: GUESS (medium) */) {
    __int64 returnValue;  // src: GUESS (medium)
    int width;  // src: GUESS (medium) value at +0x10, used as the aspect numerator
    int slot30;  // src: GUESS (low) value at +0x30, copied to two destinations
    int fitted;  // src: GUESS (medium) clamped width when aspect >= 2
    float height;  // src: GUESS (medium) value at +0x14, used as the aspect denominator
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->BufferWidth = viewport->BufferWidth;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->BufferHeight = viewport->BufferHeight;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Left = viewport->Left;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Top = viewport->Top;
    width = viewport->Width;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Width = width;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Height = viewport->Height;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->ScissorLeft = viewport->ScissorLeft;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->ScissorTop = viewport->ScissorTop;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->ScissorWidth = viewport->ScissorWidth;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->ScissorHeight = viewport->ScissorHeight;
    slot30 = viewport->Flags;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Flags = slot30;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Scale = viewport->Scale;
    ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->AspectRatio = viewport->AspectRatio;
    height = viewport->Height;
    // Wide aspect (>= 2:1): clamp width to a 16:9 fit and centre it.
    if ((float)((float)viewport->Width / height) >= 2.0f) {
        fitted = (int)(float)(height * 1.7777778f);
        ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Width = fitted;
        ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Scale = (float)fitted * 0.00026041668f;
        ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Left = viewport->Width / 2 - fitted / 2;
    } else {
        ((GViewport*)g_MenuManager_UpdateViewportLayout_vector_4)->Scale = (float)width * 0.00026041668f;
    }
    {
        __m128 a = _mm_load_ps((float*)g_MenuManager_UpdateViewportLayout_vector_4);
        __m128 b = _mm_load_ps((float*)(g_MenuManager_UpdateViewportLayout_vector_4 + 0x10));
        _mm_store_ps((float*)g_MenuManager_UpdateViewportLayout_vector, a);
        _mm_store_ps((float*)g_MenuManager_UpdateViewportLayout_vector_3, _mm_load_ps((float*)(g_MenuManager_UpdateViewportLayout_vector_4 + 0x20)));
        g_MenuManager_UpdateViewportLayout_int_6 = 0;
        _mm_store_ps((float*)g_MenuManager_UpdateViewportLayout_vector_2, b);
    }
    *(int*)g_MenuManager_UpdateViewportLayout_int = slot30;
    returnValue = UI_RenderMenus_ef5b0();  // src: GUESS (low)
    // Deferred teardown: state 1 calls a vtable hook, state 2 calls the cleanup routine.
    if (g_MenuManager_UpdateViewportLayout_int_5) {
        if (g_MenuManager_UpdateViewportLayout_int_5 == 1) {
            returnValue = (*(__int64 (**)(char*))(*(char**)g_pGRenderer + 0x68))(g_pGRenderer);
        } else if (g_MenuManager_UpdateViewportLayout_int_5 == 2) {
            returnValue = GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);  // src: GUESS (low)
            g_MenuManager_UpdateViewportLayout_int_5 = 0;
            return returnValue;  // src: GUESS (low)
        }
        g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
    return returnValue;  // src: GUESS (low)
}
