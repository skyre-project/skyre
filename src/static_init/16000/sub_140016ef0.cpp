// name: ConcreteFormFactory<TESLevSpell, 82>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESLevSpell, 82>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141813300[];
extern "C" char DAT_141813340[];
extern "C" form_factory::Factory<82, ConcreteFormFactory_TESLevSpell_82_vftable> DAT_14207ad08;
extern "C" void ConcreteFormFactory_TESLevSpell_82_dtor();  // 141746230

extern "C" void sub_140016ef0() {
    g_ConcreteFormFactory_TESLevSpell_82.ConstructStatic(ConcreteObjectFormFactory_TESLevSpell_82_27_2_vftable, ConcreteFormFactory_TESLevSpell_82_dtor);
}
