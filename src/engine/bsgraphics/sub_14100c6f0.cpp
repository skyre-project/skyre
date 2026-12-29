// name: BSGraphics::Renderer::UnmapDynamicBuffer  // src: COMMUNITY (CrashLogger; the code agrees: calls Unmap on current dynamic vertex buffer)
// sub_14100c6f0: virtual tail-call (+0x78) on DAT_143331f30 with DAT_1433301a0[DAT_1433301b8] and 0
#include "d3d11_slots.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143331f30;
extern "C" void* DAT_1433301a0[];
extern "C" uint32_t DAT_1433301b8;

extern "C" int64_t sub_14100c6f0() {
    void* obj = BSGraphics_pContext;  // src: GUESS (low) global object whose vtable slot 0x78 is called
    // Tail-call: forward the global-indexed entry and a zero flag to the vtable method.
    return ((long long (*)(void*, void*, int))(*(ID3D11DeviceContext_vtbl**)obj)->Unmap)(obj, g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index], 0);
}
