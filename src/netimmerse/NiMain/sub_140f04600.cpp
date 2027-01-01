// name: NiDirectionalLight::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiDirectionalLight.cpp (NiImplementCreateObject))
// NiDirectionalLight::CreateObject
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiDirectionalLight.h"

extern "C" char DAT_141a4af98[];

MADE_BY(NiLight, 0x140, 140eed140);
namespace made {
namespace {
struct NiDirectionalLight : NiLight {
    char more[0x18];

    __forceinline NiDirectionalLight() {
        ::NiDirectionalLight* light = (::NiDirectionalLight*)this;
        *(void**)light = NiDirectionalLight_vftable;
        light->effectColor.red = 0.0f;
        light->effectColor.green = 0.0f;
        light->effectColor.blue = 0.0f;
        light->worldDir.x = 1.0f;
        light->worldDir.y = 0.0f;
        light->worldDir.z = 0.0f;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140f04600() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiObject*)new made::NiDirectionalLight;
}
