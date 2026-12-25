// name: BSGraphics_DrawTriShape  // src: GUESS (confidence: medium) (binds index and vertex buffers via vtable slots 0x98/0x90, then issues DrawIndexed 0x60 with 3*trian)
// sub_14100c850: updates render-state globals from a2, issues three vtable calls on DAT_143331f30, returns the last result.
#include "d3d11_slots.h"
#include "types/SkinPartitionIndexBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100c850_geometry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100c850_geometry {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14100c850_geometry) == 0x18, "Struct_14100c850_geometry layout");
}
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0
extern "C" void* DAT_143331f30;
extern "C" long long DAT_1420cff40;
extern "C" unsigned int DAT_1420cfc00;
extern "C" int DAT_1420cff58;
extern "C" unsigned int DAT_1433301b8;
extern "C" unsigned long long DAT_1433301a0[];

extern "C" long long sub_14100c850(long long context /* src: GUESS (low) */, SkinPartitionIndexBuffer* geometry /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (medium) */, int triangleCount /* src: GUESS (medium) */, int vertexOffset /* src: GUESS (low) */) {
    unsigned int renderFlags;  // src: GUESS (low)
    unsigned long long stateKey;  // src: GUESS (low)
    int strides[2];  // src: GUESS (medium)
    long long vertexBuffers[4];  // src: GUESS (medium)
    int offsets[2];  // src: GUESS (medium)
    if (g_BSGraphics_SetupRenderPass_qword == (long long)geometry->vertexDesc) {
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache;
    } else {
        g_BSGraphics_SetupRenderPass_qword = geometry->vertexDesc;
        renderFlags = g_BSGraphics_RenderLocalMap_pStateCache | 0x400u;
        g_BSGraphics_RenderLocalMap_pStateCache = renderFlags;
    }
    if (g_BSGraphics_SetupRenderPass_int != 4) {
        g_BSGraphics_SetupRenderPass_int = 4;
        g_BSGraphics_RenderLocalMap_pStateCache = renderFlags | 0x800u;
    }
    BSGraphics_State_FlushDeferredState(0);
    // IASetIndexBuffer(ib, DXGI_FORMAT_R16_UINT, offset 0): the offset was missing, so r9 garbage became the offset and skinned
    // meshes (actors) drew nothing or garbage (2026-11-07)
    ((void (*)(void*, long long, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetIndexBuffer)(BSGraphics_pContext, (long long)geometry->indexBuffer, 0x39u, 0u);
    stateKey = geometry->vertexDesc;
    offsets[0] = 0;
    strides[0] = (unsigned int)(stateKey * 4) & 0x3Cu;
    offsets[1] = vertexOffset;
    vertexBuffers[0] = (long long)geometry->vtable;
    strides[1] = (unsigned int)(stateKey >> 2) & 0x3Cu;
    vertexBuffers[1] = g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index];
    ((void (*)(void*, unsigned int, unsigned int, long long*, int*, int*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetVertexBuffers)(
        BSGraphics_pContext, 0u, 2u, vertexBuffers, strides, offsets);
    return ((long long (*)(void*, unsigned int, unsigned int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->DrawIndexed)(
        BSGraphics_pContext, 3 * triangleCount, startIndex, 0);
}
