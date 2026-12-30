// name: BSGraphics_UpdateCachedShaderConstant  // src: GUESS (confidence: medium) (compares a 64-bit value from a per-slot array against a cache, sets dirty bits in DAT_1420cfc00/0c/1)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100f8b0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100f8b0_self_h {
    unsigned char _pad_0[0x20A0];
    unsigned char shaderResourceViews[0x8];  // 20A0  src: GUESS (medium)
};
}

namespace {
// Struct_14100f8b0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100f8b0_self_el {
    unsigned long long resourceView;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];         // 08
};
}
// sub_14100f8b0: like sub_14100f7e0 but the source is &self[slot*0x98 + 0x20a0] and a change also sets bit 0 of the render-state flags DAT_1420cfc00.

extern "C" char DAT_1420cfc00[];
extern "C" unsigned DAT_1420cfc0c;
extern "C" unsigned DAT_1420cfc10;

extern "C" void sub_14100f8b0(char* self, unsigned idx /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    unsigned long long value = ((Struct_14100f8b0_self_el*)((Struct_14100f8b0_self_h*)self)->shaderResourceViews)[(long long)slot].resourceView;  // src: GUESS (medium)
    u64* cachedValue = (unsigned long long*)(g_BSGraphics_RenderLocalMap_pStateCache + 0x240) + idx;  // src: GUESS (medium)
    if (*cachedValue != value) {
        *cachedValue = value;
        unsigned oldDirtyMask = g_BSGraphics_State_SetShaderResourceSlot_int;  // src: GUESS (medium)
        *(unsigned*)g_BSGraphics_RenderLocalMap_pStateCache |= 1u;
        g_BSGraphics_State_SetShaderResourceSlot_int = oldDirtyMask | (1u << (idx & 31));
        unsigned* pendingFlags = (unsigned*)(g_BSGraphics_RenderLocalMap_pStateCache + 0x2c0) + idx;  // src: GUESS (medium)
        if (*pendingFlags) {
            *pendingFlags = 0;
            g_BSGraphics_Renderer_SetCSTextureRenderTarget_int |= 1u << (idx & 31);
        }
    }
}
