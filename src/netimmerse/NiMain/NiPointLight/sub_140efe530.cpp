// name: NiPointLight::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiPointLight.cpp (NiImplementCreateObject))
// NiPointLight::CreateObject (0x140efe530)
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiPointLight.h"

extern "C" char DAT_141a4a658[];

MADE_BY(NiLight, 0x140, 140eed140);
namespace made {
namespace {
struct NiPointLight : NiLight {
    char more[0x10];

    __forceinline NiPointLight() {
        ::NiPointLight* light = (::NiPointLight*)this;
        *(void**)light = NiPointLight_vftable;
        light->constAttenuation = 0.0f;
        light->linearAttenuation = 1.0f;
        light->quadraticAttenuation = 0.0f;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140efe530() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::NiPointLight;
}
