// name: BSParticleShader::Setup  // src: GUESS (confidence: low) (forwards a global, a2, and two member tables to a helper, then returns true)
// sub_141579940: forwards global + a2 + (a1+0x28, a1+0x58) to sub_141562800, returns true
#include "types/BSIStream.h"
#include "types/BSParticleShader.h"
#include "global_names.h"  // global names

extern "C" void BSShaderPackageManager_LoadShadersFromStream(void* a, BSIStream* b, void* c, void* d);  // 141562800
extern "C" void* DAT_1432309e0;

// the two scatter tables are passed by address (+0x28 and +0x58)
extern "C" bool sub_141579940(BSParticleShader* self, BSIStream* param2 /* src: GUESS (low) */) {
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, param2, &self->vertexShaders, &self->pixelShaders);
    return true;
}
