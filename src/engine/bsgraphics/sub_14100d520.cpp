#include "d3d11_slots.h"
#include "global_names.h"  // global names
// name: BSGraphics::Renderer::DrawLinesDynamicStream  // src: COMMUNITY (CrashLogger; the code agrees: line list, adds dynamic ring buffer stream, DrawIndexed 2*count)
// Sets render/state flags, issues two vtable calls with a 0x39 table lookup, then tail-dispatches vtbl+0x60.

// Opaque_14100d520_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d520_context;

namespace {
// Struct_14100d520_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100d520_state {
    long long vertexBuffer;                    // 00  src: GUESS (medium)
    long long indexBuffer;                    // 08  src: GUESS (medium)
    long long stateKey;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14100d520_state) == 0x18, "Struct_14100d520_state layout");
}
extern "C" void* DAT_143331f30;
extern "C" long long DAT_1420cff40;
extern "C" int DAT_1420cfc00;
extern "C" int DAT_1420cff58;
extern "C" unsigned long long DAT_1433301a0[];
extern "C" unsigned int DAT_1433301b8;
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0

extern "C" long long sub_14100d520(Opaque_14100d520_context* context /* src: GUESS (low) */, Struct_14100d520_state* state /* src: GUESS (medium) */, int stateValue /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */, int scale /* src: GUESS (low) */) {
    int flagsCache;  // src: GUESS (medium)
    int offsets[2];  // src: GUESS (medium)
    long long handles[2];  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x68..0x70 {zeroField +0x0, valueField +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_zeroField[0x8 + 0x10];
    using slf_zeroField_t0 = int;  // src: GUESS (low)
    slf_zeroField_t0& zeroField = *reinterpret_cast<slf_zeroField_t0*>(slf_zeroField + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_zeroField_t0) <= 0x4, "splitlocal_fix: zeroField overruns its retail slot");
    using slf_zeroField_t1 = int;  // src: GUESS (low)
    slf_zeroField_t1& valueField = *reinterpret_cast<slf_zeroField_t1*>(slf_zeroField + 0x8 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_zeroField_t1) <= 0x4, "splitlocal_fix: valueField overruns its retail slot");
    unsigned long long stateKey;  // src: GUESS (medium)

    if (g_BSGraphics_SetupRenderPass_qword == state->stateKey) {
        flagsCache = g_BSGraphics_RenderLocalMap_pStateCache;
    } else {
        g_BSGraphics_SetupRenderPass_qword = state->stateKey;
        flagsCache = g_BSGraphics_RenderLocalMap_pStateCache | 0x400;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x400;
    }
    if (g_BSGraphics_SetupRenderPass_int != 2) {
        g_BSGraphics_SetupRenderPass_int = 2;
        g_BSGraphics_RenderLocalMap_pStateCache = flagsCache | 0x800;
    }
    BSGraphics_State_FlushDeferredState(0);
    ((void (*)(void*, long long, int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetIndexBuffer)(BSGraphics_pContext, state->indexBuffer, 0x39, 0);
    stateKey = state->stateKey;
    zeroField = 0;
    valueField = stateValue;
    offsets[0] = (4 * (unsigned char)stateKey) & 0x3C;
    handles[0] = state->vertexBuffer;
    offsets[1] = (stateKey >> 2) & 0x3C;
    handles[1] = g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index];
    ((void (*)(void*, int, int, long long*, int*, int*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetVertexBuffers)(
        BSGraphics_pContext, 0, 2, handles, offsets, &zeroField);
    return ((long long (*)(void*, unsigned int, unsigned int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->DrawIndexed)(
        BSGraphics_pContext, 2 * scale, startIndex, 0);
}
