// name: BSGraphics::State::FlushDeferredState  // src: GUESS (confidence: medium) (flushes dirty-flag state to D3D11 context vtable calls, then drains pending UAV/SRV/CB bitmasks; a k)
// sub_141010de0: BSGraphics renderer deferred-state flush (a1 = keep-only-bit-0x400 mode).
#include "d3d11_slots.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141010de0_stateBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141010de0_stateBase_h {
    unsigned char _pad_0[0xA58];
    unsigned char renderTargets[0x8];  // A58  src: GUESS (medium)
};
}

namespace {
// Struct_141010de0_BSGraphics_pData_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141010de0_BSGraphics_pData_h {
    unsigned char _pad_0[0x2730];
    unsigned char cubeMapViews[0x8];  // 2730  src: GUESS (medium)
};
}

namespace {
// Struct_141010de0_stateBase_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141010de0_stateBase_hh {
    unsigned char _pad_0[0x2050];
    unsigned char readOnlyDepthViews[0x8];  // 2050  src: GUESS (medium)
};
}

namespace {
// Struct_141010de0_stateBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141010de0_stateBase_el {
    long long renderTargetView;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_141010de0_stateBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141010de0_stateBase {
    unsigned char _pad_0[0x22];
    char isDepthReadOnly;  // 22  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010de0_stateBase) == 0x23, "Struct_141010de0_stateBase layout");
}

namespace {
// Struct_141010de0_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141010de0_DAT_1420cff48 {
    unsigned char _pad_0[0x48];
    unsigned long long vertexDescMask;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010de0_DAT_1420cff48) == 0x50, "Struct_141010de0_DAT_1420cff48 layout");
}

namespace {
// Struct_141010de0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141010de0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    long long resolved;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141010de0_bucket) == 0x18, "Struct_141010de0_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" long long BSGraphics_CreateInputLayout(unsigned long long key);  // 141011750
extern "C" bool BSTScatterTable_Insert_141013a40(void* a1, unsigned long long* a2, unsigned long long* a3);

extern "C" unsigned DAT_1420cfc00[];
extern "C" unsigned DAT_1420cfc04;
extern "C" unsigned DAT_1420cfc08;
extern "C" unsigned DAT_1420cfc0c;
extern "C" unsigned DAT_1420cfc10;
extern "C" unsigned DAT_1420cfc14;
extern "C" long long DAT_1420cfc38;
extern "C" int DAT_1420cfc40;
extern "C" int DAT_1420cfc44;
extern "C" int DAT_1420cfc48[];
extern "C" int DAT_1420cfc68;
extern "C" int DAT_1420cfc6c;
extern "C" int DAT_1420cfc70;
extern "C" long long DAT_1420cfc80;
extern "C" int DAT_1420cfc88;
extern "C" int DAT_1420cfc90;
extern "C" int DAT_1420cfc94;
extern "C" int DAT_1420cfc98;
extern "C" int DAT_1420cfc9c;
extern "C" int DAT_1420cfca0;
extern "C" int DAT_1420cfca4;
extern "C" int DAT_1420cfca8;
extern "C" int DAT_1420cfcac;
extern "C" int DAT_1420cfcb0;
extern "C" char DAT_1420cfcb4;
extern "C" int DAT_1420cfcb8;
extern "C" int DAT_1420cfcbc[];
extern "C" int DAT_1420cfcfc[];
extern "C" long long DAT_1420cfd40[];
extern "C" int DAT_1420cfdc0[];
extern "C" int DAT_1420cfe00[];
extern "C" long long DAT_1420cfe40[];
extern "C" long long DAT_1420cff00[];
extern "C" unsigned long long DAT_1420cff40;
extern "C" long long DAT_1420cff48;
extern "C" int DAT_1420cff58;
extern "C" int DAT_1420d01d0;
extern "C" long long DAT_1420d01c0;
extern "C" char DAT_1420d0218[];
extern "C" int DAT_1420d021c;
extern "C" char* DAT_1420d0228;
extern "C" long long DAT_1420d0238;
extern "C" char DAT_1420d0240[];
extern "C" long long DAT_143330188;
extern "C" long long DAT_143330230[];
extern "C" float DAT_143330200[];
extern "C" long long DAT_1433309b0[];
extern "C" long long DAT_143330e30[];
extern "C" long long DAT_143331aa8;
extern "C" char* DAT_143331f30;

#define CTX BSGraphics_pContext
#define VF(off) (*(char**)CTX + (off))

extern "C" unsigned sub_141010de0(char keepOnly400 /* src: GUESS (medium) */) {
    long long stateList[8];  // src: GUESS (medium)
    // Map(...)'s out parameter is a D3D11_MAPPED_SUBRESOURCE {void* pData; UINT RowPitch; UINT DepthPitch} (16 bytes;
    // retail keeps [rsp+0x30..0x40) for it). An 8-byte int* let the driver write the pitches over the next local.
    struct {
        int* pData;
        unsigned RowPitch;
        unsigned DepthPitch;
    } mapped;  // src: GUESS (medium)
    unsigned hashLow;  // src: GUESS (medium)
    unsigned long long createdLayout;  // src: GUESS (medium)
    u64 layoutKey;  // src: GUESS (medium)
    unsigned renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];  // src: GUESS (medium)
    unsigned i;
    if (!g_BSGraphics_RenderLocalMap_pStateCache[0])
        goto LABEL_63;
    if ((g_BSGraphics_RenderLocalMap_pStateCache[0] & 1) != 0) {
        Struct_141010de0_stateBase* stateBase = (Struct_141010de0_stateBase*)BSGraphics_pData;  // src: GUESS (medium)
        if (g_BSGraphics_Renderer_SetRenderTarget_index == -1) {
            int* slotCursor = g_ImageSpaceManager_RenderEffectPasses_data_2;  // src: GUESS (medium)
            long long* stateOut = stateList;  // src: GUESS (medium)
            for (i = 0; i < 8; ++i) {
                long long slotIndex = slotCursor[-12];  // src: GUESS (low)
                if ((int)slotIndex == -1)
                    break;
                long long stateHandle = ((Struct_141010de0_stateBase_el*)((Struct_141010de0_stateBase_h*)stateBase)->renderTargets)[slotIndex].renderTargetView;  // src: GUESS (low)
                *stateOut = stateHandle;
                if (!*slotCursor) {
                    ((void (*)(void*, long long, long long))(*(ID3D11DeviceContext_vtbl**)CTX)->ClearRenderTargetView)(CTX, stateHandle, (long long)stateBase + 0x27C8);
                    stateBase = (Struct_141010de0_stateBase*)BSGraphics_pData;
                    *slotCursor = 4;
                }
                ++stateOut;
                ++slotCursor;
            }
        } else {
            i = 1;
            long long state0 = ((long long*)((Struct_141010de0_BSGraphics_pData_h*)BSGraphics_pData)->cubeMapViews)[(g_BSGraphics_RenderTargetManager_SetCurrentCubeMapRenderTarget_int + 8LL * g_BSGraphics_Renderer_SetRenderTarget_index)];  // src: GUESS (medium)
            stateList[0] = state0;
            if (!g_BSGraphics_Renderer_ApplyState_int_2) {
                ((void (*)(void*, long long, long long))(*(ID3D11DeviceContext_vtbl**)CTX)->ClearRenderTargetView)(CTX, state0, BSGraphics_pData + 0x27C8);
                stateBase = (Struct_141010de0_stateBase*)BSGraphics_pData;
                g_BSGraphics_Renderer_ApplyState_int_2 = 4;
            }
        }
        int primTopo = g_BSGraphics_Renderer_ApplyState_int;  // src: GUESS (medium)
        if ((unsigned)g_BSGraphics_Renderer_ApplyState_int <= 2 || g_BSGraphics_Renderer_ApplyState_int == 6) {
            stateBase->isDepthReadOnly = 0;
            primTopo = g_BSGraphics_Renderer_ApplyState_int;
            stateBase = (Struct_141010de0_stateBase*)BSGraphics_pData;
        }
        long long shaderRes;  // src: GUESS (medium)
        if ((int)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword == -1) {
            shaderRes = 0;
            goto LABEL_28;
        }
        if (stateBase->isDepthReadOnly)
            shaderRes = ((long long*)((Struct_141010de0_stateBase_hh*)stateBase)->readOnlyDepthViews)[((int)(g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword >> 32) + 0x13LL * (int)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword)];
        else
            shaderRes = ((long long*)stateBase)[((int)(g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword >> 32) + 0x13 * ((int)g_BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget_qword + 0x36LL))];
        if (!shaderRes)
            goto LABEL_28;
        {
            long long primType;  // src: GUESS (medium)
            switch (primTopo) {
            case 0:
            case 6:
                primType = 3;
                break;
            case 2:
                primType = 2;
                break;
            case 1:
                primType = 1;
                break;
            default:
                goto LABEL_28;
            }
            ((void (*)(void*, long long, long long, float, char))(*(ID3D11DeviceContext_vtbl**)CTX)->ClearDepthStencilView)(CTX, shaderRes, primType, 1.0f, 0);
            g_BSGraphics_Renderer_ApplyState_int = 4;
        }
    LABEL_28:
        ((void (*)(void*, unsigned int, long long*, long long))(*(ID3D11DeviceContext_vtbl**)CTX)->OMSetRenderTargets)(CTX, i, stateList, shaderRes);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
    }
    if ((renderFlags & 0xC) != 0) {
        ((void (*)(void*, long long, unsigned int))(*(ID3D11DeviceContext_vtbl**)CTX)->OMSetDepthStencilState)(CTX, g_BSGraphics_ReleaseStateObjects_data[0x28 * g_BSGraphics_RenderLocalMap_index + g_UI3DSceneManager_DrawUIElements_int], g_UI3DSceneManager_DrawUIElements_int_2);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
    }
    if ((renderFlags & 0x1070) != 0) {
        ((void (*)(void*, long long))(*(ID3D11DeviceContext_vtbl**)CTX)->RSSetState)(CTX, g_BSGraphics_ReleaseStateObjects_data_2[0x48 * g_Main_DrawWorldStandard_index + 0x18 * g_BSGraphics_Renderer_Init_07b70_int_2 + 2 * g_BSGraphics_Renderer_Init_07b70_index_2 + g_BSGraphics_Renderer_Init_07b70_int_3]);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
        if ((g_BSGraphics_RenderLocalMap_pStateCache[0] & 0x40) != 0) {
            float viewportY;  // src: GUESS (medium)
            if (*(float*)&g_BSGraphics_UpdateCachedFloat2_float != *(float*)&g_BSGraphics_UpdateCachedFloat2_float_3 ||
                (viewportY = *((float*)&g_BSGraphics_UpdateCachedFloat2_float + 1), *((float*)&g_BSGraphics_UpdateCachedFloat2_float + 1) != *((float*)&g_BSGraphics_UpdateCachedFloat2_float_3 + 1))) {
                renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0] | 2;
                g_BSGraphics_UpdateCachedFloat2_float = g_BSGraphics_UpdateCachedFloat2_float_3;
                g_BSGraphics_RenderLocalMap_pStateCache[0] |= 2u;
                viewportY = *((float*)&g_BSGraphics_UpdateCachedFloat2_float_3 + 1);
            }
            if (g_BSGraphics_Renderer_Init_07b70_index_2) {
                float adjustedY = viewportY - g_BSGraphics_InitDefaultMatrix_vector[g_BSGraphics_Renderer_Init_07b70_index_2];  // src: GUESS (low)
                renderFlags |= 2u;
                g_BSGraphics_RenderLocalMap_pStateCache[0] = renderFlags;
                *((float*)&g_BSGraphics_UpdateCachedFloat2_float + 1) = adjustedY;
            }
        }
    }
    if ((renderFlags & 2) != 0) {
        ((void (*)(void*, int, int*))(*(ID3D11DeviceContext_vtbl**)CTX)->RSSetViewports)(CTX, 1, &g_BSGraphics_Renderer_float);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
    }
    if ((renderFlags & 0x80) != 0) {
        ((void (*)(void*, long long, void*, long long))(*(ID3D11DeviceContext_vtbl**)CTX)->OMSetBlendState)(CTX, g_BSGraphics_ReleaseStateObjects_data_3[0x34 * g_BSGraphics_Renderer_Init_07b70_index_3 + 0x1A * g_BSGraphics_Renderer_Init_07b70_int_4 + 2 * g_BSGraphics_RenderLocalMap_int + (unsigned)g_BSGraphics_Renderer_ApplyState_int_3], g_BSGraphics_State_FlushDeferredState_data_3, 0xFFFFFFFFLL);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
    }
    if ((renderFlags & 0x300) != 0) {
        ((void (*)(void*, long long, int, int, int, void*))(*(ID3D11DeviceContext_vtbl**)CTX)->Map)(CTX, g_BSGraphics_State_FlushDeferredState_data_4, 0, 4, 0, &mapped);
        float clearValue;  // src: GUESS (medium)
        if (g_BSShaderAccumulator_RenderBatches_1ef40_flag)
            clearValue = *(float*)&g_BSShaderAccumulator_RenderBatches_1ef40_float;
        else
            clearValue = 0.0f;
        *(float*)mapped.pData = clearValue;
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)CTX)->Unmap)(CTX, g_BSGraphics_State_FlushDeferredState_data_4, 0);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
    }
    if (!keepOnly400 && (renderFlags & 0x400) != 0) {
        unsigned long long keyMasked = g_BSGraphics_SetupRenderPass_qword & ((Struct_141010de0_DAT_1420cff48*)BSGraphics_pDefaultContext)->vertexDescMask;  // src: GUESS (medium)
        layoutKey = keyMasked;
        BSCRC32_CRC_8Bytes(&hashLow, keyMasked);
        Struct_141010de0_bucket* bucket;  // src: GUESS (medium)
        long long resolved;  // src: GUESS (medium)
        if (g_BSGraphics_Renderer_pScatterEntry_2 &&
            (bucket = &((Struct_141010de0_bucket*)g_BSGraphics_Renderer_pScatterEntry_2)[(hashLow & (unsigned)(g_BSGraphics_Renderer_int_5 - 1))], bucket->next)) {
            while (bucket->key != keyMasked) {
                bucket = (Struct_141010de0_bucket*)bucket->next;
                if ((char*)bucket == g_BSGraphics_Renderer_pScatterEntry)
                    goto LABEL_53;
            }
            resolved = bucket->resolved;
        } else {
        LABEL_53:
            createdLayout = BSGraphics_CreateInputLayout(keyMasked);
            resolved = createdLayout;
            if (createdLayout || keyMasked != 0x300000000407ULL)
                BSTScatterTable_Insert_141013a40(g_BSGraphics_Renderer_data, &layoutKey, &createdLayout);
        }
        ((void (*)(void*, long long))(*(ID3D11DeviceContext_vtbl**)CTX)->IASetInputLayout)(CTX, resolved);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
    }
    if ((renderFlags & 0x800) != 0) {
        ((void (*)(void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)CTX)->IASetPrimitiveTopology)(CTX, g_BSGraphics_SetupRenderPass_int);
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache[0];
    }
    if (keepOnly400)
        g_BSGraphics_RenderLocalMap_pStateCache[0] = renderFlags & 0x400;
    else
        g_BSGraphics_RenderLocalMap_pStateCache[0] = 0;
LABEL_63: {
    unsigned pending;  // src: GUESS (medium)
    for (pending = g_BSGraphics_Renderer_CSSetStructuredBufferUAV_index; g_BSGraphics_Renderer_CSSetStructuredBufferUAV_index; pending = g_BSGraphics_Renderer_CSSetStructuredBufferUAV_index) {
        unsigned long idx;
        _BitScanForward(&idx, pending);
        g_BSGraphics_Renderer_CSSetStructuredBufferUAV_index = pending & ~(1u << idx);
        // CSSetUnorderedAccessViews(start, 1, &uav, pUAVInitialCounts = NULL): the last argument is a pointer;
        // declared int it left the stack slot's high dword as garbage (d3d11 read through it)
        ((void (*)(void*, unsigned long, int, long long*, const unsigned int*))(*(ID3D11DeviceContext_vtbl**)CTX)->CSSetUnorderedAccessViews)(CTX, idx, 1, &g_BSGraphics_Renderer_CSSetStructuredBufferUAV_data[idx], nullptr);
    }
    for (pending = g_BSGraphics_Renderer_Init_07b70_int; g_BSGraphics_Renderer_Init_07b70_int; pending = g_BSGraphics_Renderer_Init_07b70_int) {
        unsigned long idx;
        _BitScanForward(&idx, pending);
        g_BSGraphics_Renderer_Init_07b70_int = pending & ~(1u << idx);
        ((void (*)(void*, unsigned long, int, long long*))(*(ID3D11DeviceContext_vtbl**)CTX)->PSSetSamplers)(CTX, idx, 1, &g_BSGraphics_ReleaseStateObjects_data_3[0x16C + 5 * g_BSGraphics_Renderer_Init_07b70_int_5[idx] + g_BSGraphics_Renderer_Init_07b70_int_20[idx]]);
    }
    for (pending = g_BSGraphics_Renderer_Init_07b70_index; g_BSGraphics_Renderer_Init_07b70_index; pending = g_BSGraphics_Renderer_Init_07b70_index) {
        unsigned long idx;
        _BitScanForward(&idx, pending);
        g_BSGraphics_Renderer_Init_07b70_index = pending & ~(1u << idx);
        ((void (*)(void*, unsigned long, int, long long*))(*(ID3D11DeviceContext_vtbl**)CTX)->PSSetShaderResources)(CTX, idx, 1, &g_BSGraphics_Renderer_Init_07b70_ptr[idx]);
    }
    for (pending = g_BSGraphics_Renderer_SetCSTextureRenderTarget_int; g_BSGraphics_Renderer_SetCSTextureRenderTarget_int; pending = g_BSGraphics_Renderer_SetCSTextureRenderTarget_int) {
        unsigned long idx;
        _BitScanForward(&idx, pending);
        g_BSGraphics_Renderer_SetCSTextureRenderTarget_int = pending & ~(1u << idx);
        ((void (*)(void*, unsigned long, int, long long*))(*(ID3D11DeviceContext_vtbl**)CTX)->CSSetSamplers)(CTX, idx, 1, &g_BSGraphics_ReleaseStateObjects_data_3[0x16C + 5 * g_BSGraphics_State_FlushDeferredState_data[idx] + g_BSGraphics_State_FlushDeferredState_data_2[idx]]);
    }
    unsigned pendingUav;  // src: GUESS (low)
    for (pendingUav = g_BSGraphics_State_SetShaderResourceSlot_int; g_BSGraphics_State_SetShaderResourceSlot_int; pendingUav = g_BSGraphics_State_SetShaderResourceSlot_int) {
        unsigned long idx;
        _BitScanForward(&idx, pendingUav);
        g_BSGraphics_State_SetShaderResourceSlot_int = pendingUav & ~(1u << idx);
        ((void (*)(void*, unsigned long, int, long long*))(*(ID3D11DeviceContext_vtbl**)CTX)->CSSetShaderResources)(CTX, idx, 1, &g_BSGraphics_State_SetShaderResourceSlot_data[idx]);
    }
    return pendingUav;  // src: GUESS (low)
}
}
