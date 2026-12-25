// name: BSGraphics_DispatchCurrentTableEntry  // src: GUESS (confidence: low) (tail-calls render-context vfunc +0x78 using the indexed global table entry, ignoring its args)
// Tail-forward to render-context vfunc +0x78 with the current entry of the global pointer table; ignores its args.
#include "d3d11_slots.h"
#include "global_names.h"  // global names
extern "C" char* DAT_143331f30;
extern "C" void* DAT_1433301a0[];
extern "C" unsigned int DAT_1433301b8;

extern "C" long long sub_14100c6a0(void) {
    char* renderCtx = BSGraphics_pContext;  // src: GUESS (medium) (global render context object, vtbl dispatched)
    return ((long long (*)(void*, void*, long long))(*(ID3D11DeviceContext_vtbl**)renderCtx)->Unmap)(renderCtx, g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index], 0);
}
