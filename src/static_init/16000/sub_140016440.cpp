// name: ConcreteFormFactory<BGSVolumetricLighting, 137>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSVolumetricLighting, 137>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180d7b8[];
extern "C" char DAT_14180d7f8[];
extern "C" form_factory::Factory<137, ConcreteFormFactory_BGSVolumetricLighting_137_vftable> DAT_14207a878;
extern "C" void ConcreteFormFactory_BGSVolumetricLighting_137_dtor();  // 1417459f0

extern "C" void sub_140016440() {
    g_ConcreteFormFactory_BGSVolumetricLighting_137.ConstructStatic(ConcreteObjectFormFactory_BGSVolumetricLighting_137_105_6_vftable, ConcreteFormFactory_BGSVolumetricLighting_137_dtor);
}
