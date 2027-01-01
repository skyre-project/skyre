// name: NiSpotLight::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiSpotLight.cpp (NiImplementCreateObject))
// NiSpotLight::CreateObject
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiSpotLight.h"

extern "C" char DAT_141a4e6d8[];

MADE_BY(NiPointLight_Base, 0x150, 140efe4e0);
namespace made {
namespace {
struct NiSpotLight : NiPointLight_Base {
    char more[0x18];

    __forceinline NiSpotLight() {
        ::NiSpotLight* light = (::NiSpotLight*)this;
        *(void**)light = NiSpotLight_vftable;
        light->worldDirY = 0;
        light->worldDirX = 0x3f800000;  // 1.0f
        light->worldDirZ = 0;
        light->outerSpotAngle = 0.0f;
        light->spotExponent = 1.0f;
        light->innerSpotAngle = 0.0f;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140f16540() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::NiSpotLight;
}
