// name: BSWaterShader::ApplyShaders  // src: GUESS (confidence: low) (passes this's vertex and pixel shader tables to a global handler, then releases the global, returns )
// sub_14154d2f0: forwards this+0x28/this+0x58 to sub_141562800 on the global, releases the global via sub_141562bf0, returns true.
#include "types/BSIStream.h"
#include "types/BSWaterShader.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432309e0;
extern "C" void BSShaderPackageManager_LoadShadersFromStream(void* handler /* src: GUESS (low) */, BSIStream* context /* src: GUESS (low) */, void* vertexShaders /* src: GUESS (medium) */, void* pixelShaders /* src: GUESS (medium) */);  // 141562800
extern "C" void BSShaderPackageManager_FlushPendingShaders(void* global /* src: GUESS (low) */);  // 141562bf0

extern "C" char sub_14154d2f0(BSWaterShader* self /* src: GUESS (high) */, BSIStream* context /* src: GUESS (low) */) {
    // Hand both shader tables to the global's handler, then release the global.
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, context, &self->vertexShaders, &self->pixelShaders);
    BSShaderPackageManager_FlushPendingShaders(g_BSShaderManager_Free_ptr);
    return 1;
}
