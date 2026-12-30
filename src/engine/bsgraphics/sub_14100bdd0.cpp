// name: BSGraphics::DrawIndexedTriList  // src: GUESS (confidence: medium) (binds index buffer, sets input state, then issues DrawIndexed with 3*primitiveCount indices)
#include "d3d11_slots.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_14100bdd0: updates global state flags, calls sub_141010de0(0), dispatches three vtable calls on the global object, returns the last result.

// Opaque_14100bdd0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100bdd0_ctx;

namespace {
// Struct_14100bdd0_keySource: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100bdd0_keySource {
    unsigned char _pad_0[0x10];
    unsigned long long vertexDesc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100bdd0_keySource) == 0x18, "Struct_14100bdd0_keySource layout");
}
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0
extern "C" unsigned long long DAT_1420cff40;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cff58;
extern "C" void* DAT_143331f30;

extern "C" long long sub_14100bdd0(Opaque_14100bdd0_ctx* ctx /* src: GUESS (low) */, Struct_14100bdd0_keySource* keySource /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (low) */, int primitiveCount /* src: GUESS (low) */, u64* indexBuffer /* src: GUESS (medium) */) {
    unsigned int flags;  // src: GUESS (medium)
    int bitOffset;  // src: GUESS (low)
    int resultCount;  // src: GUESS (low)
    if (g_BSGraphics_SetupRenderPass_qword == keySource->vertexDesc) {
        flags = g_BSGraphics_RenderLocalMap_pStateCache;
    } else {
        g_BSGraphics_SetupRenderPass_qword = keySource->vertexDesc;
        flags = g_BSGraphics_RenderLocalMap_pStateCache | 0x400;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x400u;
    }
    if (g_BSGraphics_SetupRenderPass_int != 4) {
        g_BSGraphics_SetupRenderPass_int = 4;
        g_BSGraphics_RenderLocalMap_pStateCache = flags | 0x800;
    }
    BSGraphics_State_FlushDeferredState(0);
    ((void (*)(void*, unsigned long long, int, unsigned))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetIndexBuffer)(BSGraphics_pContext, *indexBuffer, 0x39, 0u);  // IASetIndexBuffer(ib, R16_UINT, offset 0)
    bitOffset = ((keySource->vertexDesc) << 2) & 0x3C;
    resultCount = 0;
    ((void (*)(void*, int, int, void*, int*, int*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetVertexBuffers)(BSGraphics_pContext, 0, 1, keySource, &bitOffset, &resultCount);
    return ((long long (*)(void*, unsigned int, unsigned int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->DrawIndexed)(BSGraphics_pContext, 3 * primitiveCount, startIndex, 0);
}
