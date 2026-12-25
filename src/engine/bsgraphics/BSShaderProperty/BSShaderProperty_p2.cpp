// BSShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderProperty.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShaderProperty.cpp.
#include "types/BSShaderMaterial.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSShaderProperty.h"
#include "global_names.h"  // global names
struct BSShaderMaterial;
// Opaque_141556600_reg9Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg9Arg;
// Opaque_141556600_reg8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141556600_reg8Arg;
extern "C" long long DAT_1432309d8;
extern "C" unsigned long BSShaderProperty_ReleaseMaterial(void* param_1, BSShaderMaterial* param_2, void* param_3, void* param_4);  // 141563fc0

// sub_1414e8080  name: BSShaderProperty::SetPreRegisteredMaterial  // src: FO4_PDB (BSShaderProperty::SetPreRegisteredMaterial, Diaphora partial match (Local affinity, ratio 0.828), agrees with candidate rank 1)
long long BSShaderProperty::SetPreRegisteredMaterial(BSShaderMaterial* apMaterial /* name src: FO4_PDB */) {
    SKD_FN(1414e8080);
    BSShaderMaterial* oldMaterial = this->material;  // src: GUESS (medium)
    _InterlockedIncrement((volatile long*)&apMaterial->_refCount);  // addref new object
    long long result;  // src: GUESS (low)
    if (oldMaterial) {
        // release the previous material before replacing it
        result = ((long long (*)(long long, void*))BSShaderProperty_ReleaseMaterial)(BSMaterialManager_pInstance, oldMaterial);
        this->material = apMaterial;
    } else {
        this->material = apMaterial;
    }
    return result;
}
