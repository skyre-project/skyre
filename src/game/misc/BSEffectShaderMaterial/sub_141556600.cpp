// name: BSEffectShaderMaterial::ReleaseStaticResources  // src: GUESS (confidence: low) (passes a global pointer to a helper, then nulls that global; reads like teardown)
#include "global_names.h"  // global names
struct BSShaderMaterial;

// Opaque_141556600_reg8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg8Arg;

// Opaque_141556600_reg9Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg9Arg;
extern "C" unsigned long BSShaderProperty_ReleaseMaterial(void* param_1, BSShaderMaterial* param_2, void* param_3, void* param_4);  // 141563fc0
extern "C" long long DAT_1432309d8;
extern "C" void* DAT_1434866e0;

extern "C" unsigned long sub_141556600() {
    unsigned long status;  // src: GUESS (low)
    Opaque_141556600_reg8Arg* reg8Arg;  // src: GUESS (low) (uninitialised r8 passed through)
    Opaque_141556600_reg9Arg* reg9Arg;  // src: GUESS (low) (uninitialised r9 passed through)
    // Callee is BSShaderProperty::ReleaseMaterial; r8/r9 are forwarded as-is.
    status = BSShaderProperty_ReleaseMaterial((void*)BSMaterialManager_pInstance, (BSShaderMaterial*)BSEffectShaderMaterial_pEffectDefault, reg8Arg, reg9Arg);  // src: GUESS (low)
    BSEffectShaderMaterial_pEffectDefault = 0;
    return status;  // src: GUESS (low)
}
