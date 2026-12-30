// name: BSGraphics_DrawIndexedTriangles  // src: GUESS (confidence: medium) (binds index buffer and vertex buffers via vtable, then DrawIndexed with 3*index_count)
// sub_14100bed0: updates two global mode words, calls sub_141010de0, then issues two vtable dispatches on DAT_143331f30 and returns the last result.
#include "d3d11_slots.h"
#include "types/Struct_14100bac0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14100bed0_ib_desc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100bed0_ib_desc {
    unsigned long long vertexBuffer;           // 00  src: GUESS (medium)
    unsigned long long indexBuffer;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100bed0_ib_desc) == 0x10, "Struct_14100bed0_ib_desc layout");
}

// Opaque_14100bed0_unused_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100bed0_unused_ctx;

extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0

extern "C" unsigned long long DAT_1420cff40;
extern "C" unsigned int DAT_1420cfc00;
extern "C" int DAT_1420cff58;
extern "C" void* DAT_143331f30;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14100bed0(Opaque_14100bed0_unused_ctx* unused_ctx /* src: GUESS (low) */, Struct_14100bed0_ib_desc* ib_desc /* src: GUESS (low) */, unsigned int flags_b /* src: GUESS (low) */, int index_count /* src: GUESS (low) */, unsigned int start_index /* src: GUESS (low) */, unsigned long long mode_key /* src: GUESS (medium) */, Struct_14100bac0* state_ref /* src: GUESS (low) */) {
    unsigned long long key_copy = mode_key;  // src: GUESS (medium)
    unsigned int mode_bits = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium)
    if (g_BSGraphics_SetupRenderPass_qword != mode_key) {
        mode_bits |= 0x400u;
        g_BSGraphics_SetupRenderPass_qword = mode_key;
        g_BSGraphics_RenderLocalMap_pStateCache = mode_bits;
    }
    if (g_BSGraphics_SetupRenderPass_int != 4) {
        g_BSGraphics_SetupRenderPass_int = 4;
        mode_bits |= 0x800u;
        g_BSGraphics_RenderLocalMap_pStateCache = mode_bits;
    }
    BSGraphics_State_FlushDeferredState(0);
    ((void (*)(void*, unsigned long long, int, unsigned))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetIndexBuffer)(BSGraphics_pContext, ib_desc->indexBuffer, 0x39, 0u);  // IASetIndexBuffer(ib, R16_UINT, offset 0)
    // splitlocal_fix: retail stack record rsp+0x58..0x60 {firstOffset +0x0, secondOffset +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v14[0x8 + 0x10];
    using slf_v14_t0 = int;
    slf_v14_t0& firstOffset = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x8 + 0x0);
    static_assert(sizeof(slf_v14_t0) <= 0x4, "splitlocal_fix: firstOffset overruns its retail slot");
    using slf_v14_t1 = int;
    slf_v14_t1& secondOffset = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x8 + 0x4);
    static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: secondOffset overruns its retail slot");
    firstOffset = (unsigned int)(key_copy << 2) & 0x3cu;
    unsigned long long vb_desc[2];  // src: GUESS (low)
    vb_desc[0] = ib_desc->vertexBuffer;
    secondOffset = (unsigned int)(key_copy >> 2) & 0x3cu;
    mode_key = 0;
    vb_desc[1] = (unsigned long long)state_ref->buffer;
    ((void (*)(void*, int, int, unsigned long long*, int*, unsigned long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetVertexBuffers)(BSGraphics_pContext, 0, 2, vb_desc, &firstOffset, &mode_key);
    return ((long long (*)(void*, int, unsigned int, unsigned int, int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->DrawIndexedInstanced)(BSGraphics_pContext, 3 * index_count, start_index, flags_b, 0, 0);
}
