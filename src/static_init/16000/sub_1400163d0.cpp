// name: ConcreteFormFactory<BGSLensFlare, 135>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSLensFlare, 135>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180d1c0[];
extern "C" char DAT_14180d200[];
extern "C" form_factory::Factory<135, ConcreteFormFactory_BGSLensFlare_135_vftable> DAT_14207a868;
extern "C" void ConcreteFormFactory_BGSLensFlare_135_dtor();  // 1417459a0

extern "C" void sub_1400163d0() {
    g_ConcreteFormFactory_BGSLensFlare_135.ConstructStatic(ConcreteObjectFormFactory_BGSLensFlare_135_103_6_vftable, ConcreteFormFactory_BGSLensFlare_135_dtor);
}
