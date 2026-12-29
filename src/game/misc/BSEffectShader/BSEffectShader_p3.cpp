// BSEffectShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShader.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSEffectShader.cpp.
#include "types/BSIStream.h"
#include "types/BSEffectShader.h"
#include "global_names.h"  // global names
extern "C" void BSShaderPackageManager_LoadShadersFromStream(void* a, BSIStream* b, void* c, void* d);  // 141562800
extern "C" void* DAT_1432309e0;

// sub_141556810  name: BSEffectShader::LoadShaders  // src: GUESS (confidence: medium) (passes &vertexShaders and &pixelShaders to a helper that fills them, returns success flag 1)
char BSEffectShader::LoadShaders(BSIStream* context /* src: GUESS (low) */) {
    SKD_FN(141556810);
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, context, &this->vertexShaders, &this->pixelShaders);
    return 1;
}
