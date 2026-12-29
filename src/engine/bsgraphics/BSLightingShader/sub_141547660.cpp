// name: BSLightingShader::BindShaderTables  // src: GUESS (confidence: low) (forwards the vertex/pixel shader tables at +0x28/+0x58 with a global and pass to a callee, returns t)
// sub_141547660: forwards (global, a2, a1+0x28, a1+0x58) to sub_141562800 and returns true.
#include "types/BSIStream.h"
#include "types/BSLightingShader.h"
#include "global_names.h"  // global names
struct BSIStream;

extern "C" void* DAT_1432309e0;
// sub_141562800 is LoadCountedRecords.
extern "C" long long BSShaderPackageManager_LoadShadersFromStream(void*, BSIStream*, void*, void*);  // 141562800

extern "C" char sub_141547660(BSLightingShader* self /* src: GUESS (high) */, BSIStream* currentPass /* src: GUESS (low) */) {
    // Passes the vertex and pixel shader tables (offsets 0x28 and 0x58) to the callee.
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, currentPass, &self->vertexShaders, &self->pixelShaders);
    return 1;
}
