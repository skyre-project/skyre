#include "d3d11_slots.h"
#include "global_names.h"  // global names
// name: BSGraphics::ResetDisplayState  // src: GUESS (confidence: low) (clears a flag byte at +0x32, then issues state-setting vtable calls on the global renderer; PostDisp)
// Clears the byte at +0x32, runs a static init call, and dispatches two vtable calls on the global object (last one as tail call).

namespace {
// Struct_1410107b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410107b0_self {
    unsigned char _pad_0[0x32];
    unsigned char unk32;  // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_1410107b0_self) == 0x38, "Struct_1410107b0_self layout");
}
extern "C" void BSGraphics_State_ResetCachedState(void* p);  // 1410149f0
extern "C" void* DAT_143331f30;
extern "C" char DAT_1420cfc00[];
extern "C" char DAT_143331aa8[];
extern "C" char DAT_143331f08[];

extern "C" long long sub_1410107b0(Struct_1410107b0_self* self /* src: GUESS (medium) */) {
    BSGraphics_State_ResetCachedState(g_BSGraphics_RenderLocalMap_pStateCache);
    self->unk32 = 0;
    ((void (*)(void*, unsigned, unsigned, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 0xB, 1, g_BSGraphics_State_FlushDeferredState_data_4);
    ((void (*)(void*, unsigned, unsigned, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 0xC, 1, g_BSGraphics_Renderer_Shutdown_data_9);
    return ((long long (*)(void*, unsigned, unsigned, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 0xC, 1, g_BSGraphics_Renderer_Shutdown_data_9);
}
