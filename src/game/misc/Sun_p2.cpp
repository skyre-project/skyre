// Sun: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Sun.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Sun.cpp.
#include "types/BSSkyShaderProperty.h"
#include "types/NiObject.h"
#include "types/BSTriShape.h"
#include "types/Sun.h"
#include "global_names.h"  // global names
extern "C" char DAT_143436648[];

// sub_14041b230  name: Sun::GetIntensity  // src: FO4_PDB (Sun::GetIntensity, Diaphora partial match (Local affinity, ratio 0.859), agrees with candidate rank 1)
// sub_14041b230: returns float field +0x94 of this->+0x30->+0x128 if its vfunc[2] yields DAT_143436648, else 0.
float Sun::GetIntensity() {
    SKD_FN(14041b230);
    BSSkyShaderProperty* glareTarget = (BSSkyShaderProperty*)this->sunGlare->shaderProperty;  // src: GUESS (low) (holds the object behind sunGlare+0x128)
    if (!glareTarget)
        return 0.0f;
    // vfunc[2] result must match the expected singleton/vtable address
    if ((char*)((NiObject*)glareTarget)->GetRTTI() != BSSkyShaderProperty_ms_RTTI)
        return 0.0f;
    // re-read the pointer after the virtual call
    glareTarget = (BSSkyShaderProperty*)this->sunGlare->shaderProperty;
    if (!glareTarget)
        return 0.0f;
    return glareTarget->kBlendColor.alpha;
}
