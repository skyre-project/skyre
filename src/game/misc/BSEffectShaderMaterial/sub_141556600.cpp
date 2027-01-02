// name: BSEffectShaderMaterial::ReleaseStaticResources  // src: GUESS (confidence: low) (passes a global pointer to a helper, then nulls that global; reads like teardown)
#include "types/BSShaderMaterial.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSShaderMaterial;
// Opaque_141556600_reg9Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg9Arg;
// Opaque_141556600_reg8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg8Arg;
// name: BSGraphics_ReleaseGlobalResource  // src: GUESS (confidence: low) (forwards two globals to a helper, then nulls the second global; no callers named)
// sub_141556600: forwards two globals to sub_141563fc0, clears the second global, returns the result.
extern "C" unsigned long BSShaderProperty_ReleaseMaterial(void* table, BSShaderMaterial* handle, void* param_3, void* param_4);  // 141563fc0
extern "C" long long DAT_1432309d8;
extern "C" void** DAT_1434866e0;

extern "C" __int64 sub_141556600() {
    s64 callResult = ((__int64 (*)(long long, void**))&BSShaderProperty_ReleaseMaterial)(BSMaterialManager_pInstance, BSEffectShaderMaterial_pEffectDefault);  // src: GUESS (medium)
    // clear the handle after release so it is not used again
    BSEffectShaderMaterial_pEffectDefault = 0;
    return callResult;  // src: GUESS (low)
}
