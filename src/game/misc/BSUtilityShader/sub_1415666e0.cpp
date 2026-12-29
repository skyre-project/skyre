// name: BSUtilityShader::SetupTechnique  // src: GUESS (confidence: low) (forwards the pass and both shader tables to a shared helper, then returns true)
// sub_1415666e0: calls sub_141562800(DAT_1432309e0, a2, a1+0x28, a1+0x58); returns true.
#include "types/BSIStream.h"
#include "types/BSUtilityShader.h"
#include "global_names.h"  // global names
struct BSIStream;

extern "C" void* DAT_1432309e0;
extern "C" long long BSShaderPackageManager_LoadShadersFromStream(void*, BSIStream*, void*, void*);  // 141562800

extern "C" char sub_1415666e0(BSUtilityShader* self /* src: GUESS (high) */, BSIStream* currentPass /* src: GUESS (low) */) {
    // Passes the vertex and pixel shader tables of this utility shader to the shared helper.
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, currentPass, &self->vertexShaders, &self->pixelShaders);
    return 1;
}
