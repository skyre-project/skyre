// name: BSComputeShader_SetupAndDispatch  // src: GUESS (confidence: medium) (sole caller is BSComputeShader::Dispatch; sets up renderer state, then tail-calls vtable+0x148 with )
// Calls sub_141010de0(true) (BSGraphics::State::FlushDeferredState), two vtable methods on DAT_143331f30, then tail-jumps to vtable+0x148 with (a3,a4,a5).
#include "d3d11_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14100f4e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f4e0_owner {
    unsigned char _pad_0[0x60];
    void* shader;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100f4e0_owner) == 0x68, "Struct_14100f4e0_owner layout");
}

extern "C" unsigned int BSGraphics_State_FlushDeferredState(char);  // 141010de0
extern "C" void* DAT_143331f30;
extern "C" char DAT_143331f00[];

extern "C" long long sub_14100f4e0(bool, Struct_14100f4e0_owner* owner /* src: GUESS (low) */, unsigned int groupCountX /* src: GUESS (medium) */, unsigned int groupCountY /* src: GUESS (medium) */, unsigned int groupCountZ /* src: GUESS (medium) */) {
    BSGraphics_State_FlushDeferredState(true);
    // vtable+0x228: bind owner's field at +0x60 with slots 0 and 0
    ((void (*)(void*, void*, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->CSSetShader)(
        BSGraphics_pContext, owner->shader, 0, 0);
    // vtable+0x238: second setup call using the static string DAT_143331f00
    ((void (*)(void*, unsigned int, unsigned int, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->CSSetConstantBuffers)(
        BSGraphics_pContext, 0, 1, g_BSGraphics_Renderer_Shutdown_data_8);
    return ((long long (*)(void*, unsigned int, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Dispatch)(
        BSGraphics_pContext, groupCountX, groupCountY, groupCountZ);
}
