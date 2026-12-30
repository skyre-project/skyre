// name: BSGraphics_UpdateViewportState  // src: GUESS (confidence: low) (copies a rect/viewport block to a global, clamps width to 16:9 when aspect is at least 2, then dispa)
#include <intrin.h>
#include "global_names.h"  // global names
struct GFxDrawTextManager;

namespace {
// Struct_1415d3ac0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d3ac0_dst {
    int unk00;                          // 00
    int unk04;                          // 04
    int offsetX;                          // 08  src: GUESS (medium)
    int offsetY;                          // 0C  src: GUESS (low)
    int width;                          // 10  src: GUESS (medium)
    int height;                          // 14  src: GUESS (medium)
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    float widthScale;                        // 28  src: GUESS (medium)
    float unk2C;                        // 2C
    int flags;                          // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d3ac0_dst) == 0x34, "Struct_1415d3ac0_dst layout");
}

namespace {
// Struct_1415d3ac0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d3ac0_src {
    int unk00;                          // 00
    int unk04;                          // 04
    int offsetX;                          // 08  src: GUESS (medium)
    int offsetY;                          // 0C  src: GUESS (low)
    int width;                          // 10  src: GUESS (low)
    int height;                          // 14  src: GUESS (low)
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
    float widthScale;                        // 28  src: GUESS (medium)
    float unk2C;                        // 2C
    int flags;                          // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d3ac0_src) == 0x34, "Struct_1415d3ac0_src layout");
}

extern "C" char DAT_1420db890[];
extern "C" char DAT_1420db6f0[];
extern "C" char DAT_1420db700[];
extern "C" char DAT_1420db710[];
extern "C" char DAT_1420db720[];
extern "C" char DAT_14369acb0[];
extern "C" char DAT_14369acb4[];
extern "C" char DAT_14369ade0[];
extern "C" char DAT_14369ae18[];
extern "C" long long UI_RenderMenus_ef5b0();  // 1415ef5b0: src: GUESS (medium) known as UI::RenderMenus
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager* obj /* src: GUESS (low) */);  // 141181bb0: known as GFxDrawTextManager::EndDisplay

extern "C" long long sub_1415d3ac0(long long ctx /* src: GUESS (low) */, Struct_1415d3ac0_src* src /* src: GUESS (medium) */) {
    Struct_1415d3ac0_dst* dst = (Struct_1415d3ac0_dst*)g_MenuManager_UpdateViewportLayout_vector_4;  // src: GUESS (medium) shared output block
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->offsetX = src->offsetX;
    dst->offsetY = src->offsetY;
    int srcWidth = src->width;  // src: GUESS (low)
    dst->width = srcWidth;
    dst->height = src->height;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    dst->unk24 = src->unk24;
    int srcFlags = src->flags;  // src: GUESS (low)
    dst->flags = srcFlags;
    dst->widthScale = src->widthScale;
    dst->unk2C = src->unk2C;
    float srcHeight = src->height;  // src: GUESS (low)
    // aspect >= 2: clamp the width to 16:9 of the height and centre it
    if ((float)((float)src->width / srcHeight) >= 2.0f) {
        float scaledW = srcHeight * 1.7777778f;  // src: GUESS (low) 16:9 width
        int scaledWInt = scaledW;  // src: GUESS (low)
        dst->width = scaledWInt;
        dst->widthScale = (float)scaledWInt * 0.00026041668f;
        dst->offsetX = src->width / 2 - scaledWInt / 2;
    } else {
        dst->widthScale = (float)srcWidth * 0.00026041668f;
    }
    _mm_store_ps((float*)g_MenuManager_UpdateViewportLayout_vector, _mm_load_ps((float*)g_MenuManager_UpdateViewportLayout_vector_4));
    __m128 vec = _mm_load_ps((float*)&dst->width);  // src: GUESS (low)
    _mm_store_ps((float*)g_MenuManager_UpdateViewportLayout_vector_3, _mm_load_ps((float*)&dst->unk20));
    *(int*)g_MenuManager_UpdateViewportLayout_int_6 = 0;
    _mm_store_ps((float*)g_MenuManager_UpdateViewportLayout_vector_2, vec);
    *(int*)g_MenuManager_UpdateViewportLayout_int = srcFlags;
    long long status = UI_RenderMenus_ef5b0();  // src: GUESS (low)
    int mode = *(int*)g_MenuManager_UpdateViewportLayout_int_5;  // src: GUESS (low) 0 idle, 1 handler call, 2 cleanup
    if (mode) {
        if (mode == 1) {
            void* handler = *(void**)g_pGRenderer;  // src: GUESS (low)
            status = (*(long long (**)(void*))(*(char**)handler + 0x68))(handler);
        } else if (mode == 2) {
            status = GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)*(char**)g_pGFxDrawTextManager);  // src: GUESS (low)
            *(int*)g_MenuManager_UpdateViewportLayout_int_5 = 0;
            return status;  // src: GUESS (low)
        }
        *(int*)g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
    return status;  // src: GUESS (low)
}
