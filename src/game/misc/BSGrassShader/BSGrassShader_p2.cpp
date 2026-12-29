// BSGrassShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGrassShader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGrassShader.cpp.
#include "types/BSIStream.h"
#include <windows.h>
#include "types/BSGrassShader.h"
#include "global_names.h"  // global names
struct BSIStream;
extern "C" void* DAT_1432309e0;
extern "C" long long BSShaderPackageManager_LoadShadersFromStream(void*, BSIStream*, void*, void*);  // 141562800

// sub_1415224f0  name: BSGrassShader::RegisterShaderTables  // src: GUESS (confidence: medium) (passes vertexShaders and pixelShaders members to a shared registrar, returns 1)
char BSGrassShader::RegisterShaderTables(BSIStream* renderPass /* src: GUESS (low) */) {
    SKD_FN(1415224f0);
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, renderPass, &this->vertexShaders, &this->pixelShaders);
    return 1;
}
