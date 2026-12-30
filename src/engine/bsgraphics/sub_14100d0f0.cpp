#include "d3d11_slots.h"
#include "global_names.h"  // global names
// name: BSGraphics::DrawIndexedGeometry  // src: GUESS (confidence: medium) (vtable slots 0x98/0x90/0x60 are IASetIndexBuffer, IASetVertexBuffers, DrawIndexed; binds buffers the)
// sub_14100d0f0: updates cached state flags, calls vtable slots 0x98/0x90/0x60 on the global interface, returns the last call's result.

// Opaque_14100d0f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d0f0_ctx;

namespace {
// Struct_14100d0f0_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100d0f0_srcBytes {
    unsigned char _pad_0[0x8];
    long long indexBuffer;                    // 08  src: GUESS (medium)
    long long vertexDesc;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100d0f0_srcBytes) == 0x18, "Struct_14100d0f0_srcBytes layout");
}
extern "C" long long DAT_1420cff40;
extern "C" int DAT_1420cfc00;
extern "C" int DAT_1420cff58;
extern "C" void* DAT_143331f30;
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0

extern "C" long long sub_14100d0f0(Opaque_14100d0f0_ctx* ctx /* src: GUESS (low) */, Struct_14100d0f0_srcBytes* sourceData /* src: GUESS (medium) */, int indexCount /* src: GUESS (low) */) {
    int flags;  // src: GUESS (medium)
    int bufferOffset;  // src: GUESS (low)
    int startValue;  // src: GUESS (low)
    Struct_14100d0f0_srcBytes* srcBytes = sourceData;  // src: GUESS (low)
    // Cached key at +0x10 of the source; flags are only rebuilt when it changes.
    if (g_BSGraphics_SetupRenderPass_qword == srcBytes->vertexDesc) {
        flags = g_BSGraphics_RenderLocalMap_pStateCache;
    } else {
        g_BSGraphics_SetupRenderPass_qword = srcBytes->vertexDesc;
        flags = g_BSGraphics_RenderLocalMap_pStateCache | 0x400;
        g_BSGraphics_RenderLocalMap_pStateCache = flags;
    }
    if (g_BSGraphics_SetupRenderPass_int != 2) {
        g_BSGraphics_SetupRenderPass_int = 2;
        g_BSGraphics_RenderLocalMap_pStateCache = flags | 0x800;
    }
    BSGraphics_State_FlushDeferredState(0);
    // IASetIndexBuffer(ib, R16_UINT, offset 0)
    ((void (*)(void*, long long, int, unsigned))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetIndexBuffer)(
        BSGraphics_pContext, srcBytes->indexBuffer, 0x39, 0u);
    bufferOffset = ((unsigned long long)srcBytes->vertexDesc << 2) & 0x3C;
    startValue = 0;
    ((void (*)(void*, int, int, void*, int*, int*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetVertexBuffers)(
        BSGraphics_pContext, 0, 1, sourceData, &bufferOffset, &startValue);
    return ((long long (*)(void*, int, int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->DrawIndexed)(
        BSGraphics_pContext, 2 * indexCount, 0, 0);
}
