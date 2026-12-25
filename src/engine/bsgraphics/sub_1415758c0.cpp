#include "types/BSShaderMaterial.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSShaderMaterial;
// Opaque_141556600_reg9Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg9Arg;
// Opaque_141556600_reg8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg8Arg;
// name: BSGraphics_ReleaseGlobalResource  // src: GUESS (confidence: low) (forwards two globals to a helper, then nulls the second global; no callers named)
// sub_1415758c0: forwards two globals to sub_141563fc0, clears the second global, returns the result.
extern "C" unsigned long BSShaderProperty_ReleaseMaterial(void* param_1, BSShaderMaterial* param_2, void* param_3, void* param_4);  // 141563fc0
extern "C" long long DAT_1432309d8;
extern "C" void** DAT_143698be8;

extern "C" __int64 sub_1415758c0() {
    s64 callResult = ((__int64 (*)(long long, void**))&BSShaderProperty_ReleaseMaterial)(BSMaterialManager_pInstance, BSShaderMaterial_pDefault);  // src: GUESS (medium)
    // clear the handle after release so it is not used again
    BSShaderMaterial_pDefault = 0;
    return callResult;  // src: GUESS (low)
}
