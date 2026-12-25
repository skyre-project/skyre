// name: AllocateDynamicBufferRange  // src: GUESS (confidence: medium) (Ring-slot advance over a 0x400000-byte buffer, fence/completion wait via vtable, Map call, returns p)
// sub_14100c560: ring-slot acquire/advance with Sleep-polled completion wait; returns base offset + pending value.
#include "d3d11_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1433301bc;
extern "C" unsigned int DAT_1433301b8;
extern "C" unsigned char DAT_1433301f8[];
extern "C" __int64 DAT_1433301e0[];
extern "C" __int64 DAT_1433301a0[];
extern "C" void* DAT_143331f30;

extern "C" __int64 sub_14100c560(__int64 unusedCtx /* src: GUESS (low) */, int allocSize /* src: GUESS (medium) */, unsigned int* outBaseOffset /* src: GUESS (medium) */) {
    unsigned int baseOffset = g_AllocateDynamicBufferRange_int;  // src: GUESS (medium)
    unsigned int slot = g_AllocateDynamicBufferRange_index;  // src: GUESS (medium)
    unsigned int newOffset = baseOffset + (unsigned int)allocSize;  // src: GUESS (medium)
    // Map's out is a 16-byte D3D11_MAPPED_SUBRESOURCE {pData, RowPitch, DepthPitch}: as an 8-byte local the two pitches
    // overwrote the next stack slot (Riverwood crash: rbp = 0x0040000000400000 in sub_141560340)
    struct {
        __int64 pData;
        unsigned rowPitch, depthPitch;
    } mapped;  // src: GUESS (high)
    if (newOffset > 0x400000u) {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium)
        newOffset = allocSize;
        __int64 pendingValue = g_AllocateDynamicBufferRange_data[slot];  // src: GUESS (medium)
        baseOffset = 0;
        g_BSGraphics_Renderer_InitSharedBuffers_data[slot] = 0;
        ((void (*)(void*, long long))(*(ID3D11DeviceContext_vtbl**)obj)->End)(obj, pendingValue);
        slot = slot + 1;
        if (slot >= 3) slot = 0;
    }
    if (!g_BSGraphics_Renderer_InitSharedBuffers_data[slot]) {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium)
        __int64 fenceValue = g_AllocateDynamicBufferRange_data[slot];  // src: GUESS (low)
        int completed = 0;  // src: GUESS (medium)
        int hr = ((int (*)(void*, long long, int*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->GetData)(obj, fenceValue, &completed, 4, 1);  // src: GUESS (medium)
        // Poll until the slot's completion value is reported, yielding between tries.
        while (hr < 0 || !completed) {
            Sleep(1);
            hr = ((int (*)(void*, long long, int*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->GetData)(obj, fenceValue, &completed, 4, 0);
        }
        g_BSGraphics_Renderer_InitSharedBuffers_data[slot] = completed == 1;
    }
    {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium)
        ((void (*)(void*, long long, int, int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj)->Map)(obj, g_BSGraphics_DispatchCurrentTableEntry_data[slot], 0, 5, 0, &mapped);
    }
    g_AllocateDynamicBufferRange_index = slot;
    *outBaseOffset = baseOffset;
    g_AllocateDynamicBufferRange_int = newOffset;
    return mapped.pData + (__int64)baseOffset;
}
