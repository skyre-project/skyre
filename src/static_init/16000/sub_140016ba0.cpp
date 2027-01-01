// name: ConcreteFormFactory<TESEffectShader, 85>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESEffectShader, 85>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418107f0[];
extern "C" char DAT_141810830[];
extern "C" form_factory::Factory<85, ConcreteFormFactory_TESEffectShader_85_vftable> DAT_14207abf8;
extern "C" void ConcreteFormFactory_TESEffectShader_85_dtor();  // 141745f70

extern "C" void sub_140016ba0() {
    g_ConcreteFormFactory_TESEffectShader_85.ConstructStatic(ConcreteObjectFormFactory_TESEffectShader_85_31_6_vftable, ConcreteFormFactory_TESEffectShader_85_dtor);
}
