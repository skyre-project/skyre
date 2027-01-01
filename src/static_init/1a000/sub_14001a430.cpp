// name: ConcreteFormFactory<TESLandTexture, 20>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESLandTexture, 20>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141820e78[];
extern "C" char DAT_141820eb8[];
extern "C" form_factory::Factory<20, ConcreteFormFactory_TESLandTexture_20_vftable> DAT_14207b998;
extern "C" void ConcreteFormFactory_TESLandTexture_20_dtor();  // 141748730

extern "C" void sub_14001a430() {
    g_ConcreteFormFactory_TESLandTexture_20.ConstructStatic(ConcreteObjectFormFactory_TESLandTexture_20_24_4_vftable, ConcreteFormFactory_TESLandTexture_20_dtor);
}
