// name: ConcreteFormFactory<TESLevCharacter, 44>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESLevCharacter, 44>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418128b8[];
extern "C" char DAT_1418128f8[];
extern "C" form_factory::Factory<44, ConcreteFormFactory_TESLevCharacter_44_vftable> DAT_14207acd0;
extern "C" void ConcreteFormFactory_TESLevCharacter_44_dtor();  // 141746160

extern "C" void sub_140016e00() {
    g_ConcreteFormFactory_TESLevCharacter_44.ConstructStatic(ConcreteObjectFormFactory_TESLevCharacter_44_14_0_vftable, ConcreteFormFactory_TESLevCharacter_44_dtor);
}
