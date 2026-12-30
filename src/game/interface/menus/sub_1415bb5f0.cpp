// name: MenuManager::UpdateViewportLayout  // src: GUESS (confidence: low) (copies a 0x34-byte viewport record to globals, clamps to 16:9 fit, then runs state-based teardown)
// sub_1415bb5f0: copy 0x34-byte viewport record to globals, compute layout, call sub_1415ef5b0, run deferred teardown by state.
#include <intrin.h>
#include "global_names.h"  // global names
struct GFxDrawTextManager;

namespace {
// Struct_1415bb5f0_DAT_1420db890: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bb5f0_DAT_1420db890 {
    int unk00;                          // 00
    int unk04;                          // 04
    int left;                          // 08  src: GUESS (medium)
    int top;                          // 0C  src: GUESS (low)
    int width;                          // 10  src: GUESS (medium)
    int height;                          // 14  src: GUESS (medium)
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    float scale;                        // 28  src: GUESS (medium)
    float unk2C;                        // 2C
    int unk30;                          // 30
};
static_assert(sizeof(Struct_1415bb5f0_DAT_1420db890) == 0x34, "Struct_1415bb5f0_DAT_1420db890 layout");
}

namespace {
// Struct_1415bb5f0_viewport: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bb5f0_viewport {
    int unk00;                          // 00
    int unk04;                          // 04
    int left;                          // 08  src: GUESS (medium)
    int top;                          // 0C  src: GUESS (low)
    int width;                          // 10  src: GUESS (low)
    int height;                          // 14  src: GUESS (low)
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    float scale;                        // 28  src: GUESS (low)
    float unk2C;                        // 2C
    int unk30;                          // 30
};
static_assert(sizeof(Struct_1415bb5f0_viewport) == 0x34, "Struct_1415bb5f0_viewport layout");
}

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

extern "C" __int64 sub_1415bb5f0(Struct_1415bb5f0_viewport* viewport /* src: GUESS (medium) */) {
    __int64 returnValue;  // src: GUESS (medium)
    int width;  // src: GUESS (medium) value at +0x10, used as the aspect numerator
    int slot30;  // src: GUESS (low) value at +0x30, copied to two destinations
    int fitted;  // src: GUESS (medium) clamped width when aspect >= 2
    float height;  // src: GUESS (medium) value at +0x14, used as the aspect denominator
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk00 = viewport->unk00;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk04 = viewport->unk04;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->left = viewport->left;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->top = viewport->top;
    width = viewport->width;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->width = width;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->height = viewport->height;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk18 = viewport->unk18;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk1C = viewport->unk1C;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk20 = viewport->unk20;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk24 = viewport->unk24;
    slot30 = viewport->unk30;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk30 = slot30;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->scale = viewport->scale;
    ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->unk2C = viewport->unk2C;
    height = viewport->height;
    // Wide aspect (>= 2:1): clamp width to a 16:9 fit and centre it.
    if ((float)((float)viewport->width / height) >= 2.0f) {
        fitted = (int)(float)(height * 1.7777778f);
        ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->width = fitted;
        ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->scale = (float)fitted * 0.00026041668f;
        ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->left = viewport->width / 2 - fitted / 2;
    } else {
        ((Struct_1415bb5f0_DAT_1420db890*)g_MenuManager_UpdateViewportLayout_vector_4)->scale = (float)width * 0.00026041668f;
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
