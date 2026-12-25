// name: BSWaterShaderMaterial::FlushPendingState  // src: GUESS (confidence: low) (forwards two globals to a helper, then nulls one global and returns the result)
// sub_14155ae90: forwards DAT_1432309d8 and DAT_1434868f0 to sub_141563fc0, clears DAT_1434868f0, returns its result.
#include "global_names.h"  // global names
struct BSShaderMaterial;
extern "C" unsigned long BSShaderProperty_ReleaseMaterial(void* param_1, BSShaderMaterial* param_2, void* param_3, void* param_4);  // 141563fc0
extern "C" long long DAT_1432309d8;
extern "C" void* DAT_1434868f0;

extern "C" unsigned long sub_14155ae90() {
    unsigned long result = BSShaderProperty_ReleaseMaterial((void*)BSMaterialManager_pInstance, (BSShaderMaterial*)g_pMat, nullptr, nullptr);
    g_pMat = nullptr;
    return result;
}
