// BSGraphics__Renderer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGraphics__Renderer.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSGraphics__Renderer.cpp.
#include "types/BSGraphics__Renderer.h"
#include "d3d11_slots.h"
#include "global_names.h"  // global names
namespace {
// Struct_14100a050_unkA68_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100a050_unkA68_el {
    void* renderTargetView;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}
namespace {
// Struct_14100a050_dataBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100a050_dataBase_2 {
    unsigned char _pad_0[0x2730];
    unsigned char cubeMapViews[0x8];  // 2730  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a050_dataBase_2) == 0x2738, "Struct_14100a050_dataBase_2 layout");
}
namespace {
// Struct_14100a050_dataBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100a050_dataBase {
    unsigned char _pad_0[0x27C8];
    unsigned char clearColor[0x8];  // 27C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a050_dataBase) == 0x27D0, "Struct_14100a050_dataBase layout");
}
namespace {
// Struct_14100a050_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100a050_self_2 {
    unsigned char _pad_0[0xA68];
    unsigned char renderTargets[0x15B8];       // A68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char depthViews[0x40];        // 2020  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char readOnlyDepthViews[0x8];         // 2060  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a050_self_2) == 0x2068, "Struct_14100a050_self_2 layout");
}
namespace {
// Struct_14100a050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100a050_self {
    unsigned char _pad_0[0x32];
    unsigned char isDepthReadOnly;  // 32  src: GUESS (medium)
    unsigned char _pad_33[0x27A5];
    unsigned char clearColor[0x8];  // 27D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a050_self) == 0x27E0, "Struct_14100a050_self layout");
}
// Opaque_14100a050_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100a050_item;
// Opaque_14100a050_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100a050_obj;
// Opaque_14100a050_obj0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100a050_obj0;
extern "C" unsigned int DAT_1420cfc00;
extern "C" int DAT_1420cfc38;
extern "C" unsigned int DAT_1420cfc3c;
extern "C" int DAT_1420cfc40;
extern "C" int DAT_1420cfc44;
extern "C" int DAT_1420cfc48[];
extern "C" int DAT_1420cfc68;
extern "C" int DAT_1420cfc6c;
extern "C" int DAT_1420cfc70;
extern "C" float DAT_1420cfc80;
extern "C" float DAT_1420cfc84;
extern "C" int DAT_1420cfc88;
extern "C" int DAT_1420cfc90;
extern "C" unsigned int DAT_1420cfc94;
extern "C" int DAT_1420cfc98;
extern "C" int DAT_1420cfc9c;
extern "C" int DAT_1420cfca0;
extern "C" int DAT_1420cfca4;
extern "C" int DAT_1420cfca8;
extern "C" int DAT_1420cfcac;
extern "C" int DAT_1420cfcb0;
extern "C" float DAT_1420d01c0;
extern "C" float DAT_1420d01c4;
extern "C" unsigned int DAT_1420d01d0;
extern "C" char DAT_1420d0250[];
extern "C" char* DAT_143330188;
extern "C" float DAT_143330200[];
extern "C" void* DAT_143330230[];
extern "C" void* DAT_1433309b0[];
extern "C" void* DAT_143330e30[];
extern "C" void* DAT_143331f30;

// sub_14100a050  name: BSGraphics::Renderer::ApplyState  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14100a050: per-frame render-state flush.
void BSGraphics__Renderer::ApplyState(char deferred /* src: GUESS (low) */) {
    SKD_FN(14100a050);
    Struct_14100a050_self* self /* src: GUESS (medium) */ = (Struct_14100a050_self*)this;
    void* boundObjects[8];  // src: GUESS (medium) per-slot bound objects
    unsigned int flags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium) cached dirty-flag word
    if ((flags & 1) != 0) {
        void* stateObj = 0;  // src: GUESS (medium)
        unsigned int count;  // src: GUESS (medium)
        if (g_BSGraphics_Renderer_SetRenderTarget_index != -1) {
            count = 1;
            Struct_14100a050_dataBase* dataBase = (Struct_14100a050_dataBase*)BSGraphics_pData;  // src: GUESS (medium)
            Opaque_14100a050_obj0* obj0 = (Opaque_14100a050_obj0*)((void**)(((Struct_14100a050_dataBase_2*)dataBase)->cubeMapViews))[((long long)g_BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget_int + (long long)g_BSGraphics_Renderer_SetRenderTarget_index * 8)];  // src: GUESS (medium)
            boundObjects[0] = obj0;
            if (g_BSGraphics_Renderer_ApplyState_int_2 == 0) {
                void* renderer = BSGraphics_pContext;  // src: GUESS (high)
                ((void (*)(void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)renderer)->ClearRenderTargetView)(renderer, obj0, &dataBase->clearColor);
                g_BSGraphics_Renderer_ApplyState_int_2 = 4;
            }
        } else {
            int* slotState = g_ImageSpaceManager_RenderEffectPasses_data_2;  // src: GUESS (medium)
            void** dst = boundObjects;  // src: GUESS (medium)
            for (count = 0; count < 8; ++count) {
                long long index = slotState[-12];  // src: GUESS (medium)
                if ((int)index == -1)
                    break;
                Opaque_14100a050_obj* obj = (Opaque_14100a050_obj*)((Struct_14100a050_unkA68_el*)(((Struct_14100a050_self_2*)self)->renderTargets))[index].renderTargetView;  // src: GUESS (medium)
                *dst = obj;
                if (*slotState == 0) {
                    void* renderer = BSGraphics_pContext;  // src: GUESS (high)
                    ((void (*)(void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)renderer)->ClearRenderTargetView)(renderer, obj, &self->clearColor);
                    *slotState = 4;
                }
                ++dst;
                ++slotState;
            }
        }
        int mode = g_BSGraphics_Renderer_ApplyState_int;  // src: GUESS (medium)
        if (mode == 0) {
            self->isDepthReadOnly = 0;
            mode = g_BSGraphics_Renderer_ApplyState_int;
        }
        if (g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword != -1) {
            long long slotIdx = (long long)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword * 0x13 + (unsigned long long)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_int;  // src: GUESS (medium)
            if (self->isDepthReadOnly != 0)
                stateObj = ((void**)(((Struct_14100a050_self_2*)self)->readOnlyDepthViews))[slotIdx];
            else
                stateObj = ((void**)(((Struct_14100a050_self_2*)self)->depthViews))[slotIdx];
            if (stateObj != 0) {
                unsigned int modeCode;  // src: GUESS (medium)
                if (mode == 0) {
                    modeCode = 3;
                } else if (mode == 1) {
                    modeCode = 1;
                } else if (mode == 2) {
                    modeCode = 2;
                } else {
                    goto label_24;
                }
                void* renderer = BSGraphics_pContext;  // src: GUESS (high)
                ((void (*)(void*, void*, unsigned int, float, bool))(*(ID3D11DeviceContext_vtbl**)renderer)->ClearDepthStencilView)(renderer, stateObj, modeCode, 1.0f, false);
                g_BSGraphics_Renderer_ApplyState_int = 4;
            }
        }
    label_24: {
        void* renderer = BSGraphics_pContext;  // src: GUESS (high)
        ((void (*)(void*, unsigned int, void**, void*))(*(ID3D11DeviceContext_vtbl**)renderer)->OMSetRenderTargets)(renderer, count, boundObjects, stateObj);
        flags = g_BSGraphics_RenderLocalMap_pStateCache;
    }
    }
    if (!deferred) {
        if ((flags & 0xc) != 0) {
            void* renderer = BSGraphics_pContext;  // src: GUESS (high)
            Opaque_14100a050_item* item = (Opaque_14100a050_item*)g_BSGraphics_ReleaseStateObjects_data[(long long)g_BSGraphics_RenderLocalMap_index * 40 + (long long)g_UI3DSceneManager_DrawUIElements_int];  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)renderer)->OMSetDepthStencilState)(renderer, item, g_UI3DSceneManager_DrawUIElements_int_2);
            flags = g_BSGraphics_RenderLocalMap_pStateCache;
        }
        if ((flags & 0x1070) != 0) {
            void* renderer = BSGraphics_pContext;  // src: GUESS (high)
            long long idx = (((long long)g_Main_DrawWorldStandard_index * 3 + (long long)g_BSGraphics_Renderer_Init_07b70_int_2) * 12 + (long long)g_BSGraphics_Renderer_Init_07b70_index_2) * 2 + (long long)g_BSGraphics_Renderer_Init_07b70_int_3;  // src: GUESS (medium)
            ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)renderer)->RSSetState)(renderer, g_BSGraphics_ReleaseStateObjects_data_2[idx]);
            flags = g_BSGraphics_RenderLocalMap_pStateCache;
            if ((flags & 0x40) != 0) {
                float newX = g_BSGraphics_UpdateCachedFloat2_float_3;  // src: GUESS (medium)
                float newY = g_BSGraphics_UpdateCachedFloat2_float_4;  // src: GUESS (medium)
                float curY = g_BSGraphics_UpdateCachedFloat2_float_2;  // src: GUESS (medium)
                if (g_BSGraphics_UpdateCachedFloat2_float != newX || curY != newY) {
                    flags |= 2;
                    g_BSGraphics_UpdateCachedFloat2_float = newX;
                    g_BSGraphics_RenderLocalMap_pStateCache = flags;
                    curY = newY;
                    g_BSGraphics_UpdateCachedFloat2_float_2 = newY;
                }
                if (g_BSGraphics_Renderer_Init_07b70_index_2 != 0) {
                    float adjY = curY - g_BSGraphics_InitDefaultMatrix_vector[(long long)g_BSGraphics_Renderer_Init_07b70_index_2];  // src: GUESS (medium)
                    flags |= 2;
                    g_BSGraphics_RenderLocalMap_pStateCache = flags;
                    g_BSGraphics_UpdateCachedFloat2_float_2 = adjY;
                }
            }
        }
        if ((flags & 2) != 0) {
            void* renderer = BSGraphics_pContext;  // src: GUESS (high)
            ((void (*)(void*, unsigned int, int*))(*(ID3D11DeviceContext_vtbl**)renderer)->RSSetViewports)(renderer, 1, &g_BSGraphics_Renderer_float);
            flags = g_BSGraphics_RenderLocalMap_pStateCache;
        }
        if ((signed char)flags < 0) {
            void* renderer = BSGraphics_pContext;  // src: GUESS (high)
            long long idx = (((long long)g_BSGraphics_Renderer_Init_07b70_index_3 * 2 + (long long)g_BSGraphics_Renderer_Init_07b70_int_4) * 13 + (long long)g_BSGraphics_RenderLocalMap_int) * 2 + (unsigned long long)g_BSGraphics_Renderer_ApplyState_int_3;  // src: GUESS (medium)
            ((void (*)(void*, void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)renderer)->OMSetBlendState)(renderer, g_BSGraphics_ReleaseStateObjects_data_3[idx], g_BSGraphics_Renderer_ApplyState_data, 0xffffffffu);
        }
    }
}
