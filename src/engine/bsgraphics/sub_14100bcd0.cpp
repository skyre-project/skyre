// name: BSGraphics::Renderer::DrawIndexedTriangleList  // src: COMMUNITY (CrashLogger; the code agrees: triangle list topology, one vertex buffer, DrawIndexed 3*count)
// sub_14100bcd0: update cached state word(s) for ref, then dispatch vtable calls on the global render object and return the +0x60 result.
#include "d3d11_slots.h"
#include "types/Struct_14100bcd0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0
extern "C" long long DAT_1420cff40;
extern "C" unsigned DAT_1420cfc00;
extern "C" int DAT_1420cff58;
extern "C" void* DAT_143331f30;

extern "C" long long sub_14100bcd0(s64 reserved /* src: GUESS (low) */, Struct_14100bcd0* ref /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, int index /* src: GUESS (low) */) {
    unsigned stateFlags;  // src: GUESS (medium)
    int bitOffset;  // src: GUESS (low)
    int zero;  // src: GUESS (medium)
    if (g_BSGraphics_SetupRenderPass_qword != ref->vertexDesc) {
        g_BSGraphics_SetupRenderPass_qword = ref->vertexDesc;
        stateFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x400;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
    } else {
        stateFlags = g_BSGraphics_RenderLocalMap_pStateCache;
    }
    if (g_BSGraphics_SetupRenderPass_int != 4) {
        g_BSGraphics_SetupRenderPass_int = 4;
        stateFlags = stateFlags | 0x800;
        g_BSGraphics_RenderLocalMap_pStateCache = stateFlags;
    }
    BSGraphics_State_FlushDeferredState(0);
    ((void (*)(void*, long long, unsigned, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetIndexBuffer)(
        BSGraphics_pContext, ref->unk08, 0x39, 0);
    bitOffset = (unsigned)(ref->vertexDesc << 2) & 0x3c;
    zero = 0;
    ((void (*)(void*, int, int, void*, int*, int*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetVertexBuffers)(
        BSGraphics_pContext, 0, 1, ref, &bitOffset, &zero);
    return ((long long (*)(void*, unsigned, unsigned, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->DrawIndexed)(
        BSGraphics_pContext, 3 * index, flags, 0);
}
