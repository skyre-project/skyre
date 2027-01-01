// name: ConcreteFormFactory<TESCombatStyle, 80>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESCombatStyle, 80>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418100b8[];
extern "C" char DAT_1418100f8[];
extern "C" form_factory::Factory<80, ConcreteFormFactory_TESCombatStyle_80_vftable> DAT_14207abb8;
extern "C" void ConcreteFormFactory_TESCombatStyle_80_dtor();  // 141745e40

extern "C" void sub_140016a20() {
    g_ConcreteFormFactory_TESCombatStyle_80.ConstructStatic(ConcreteObjectFormFactory_TESCombatStyle_80_25_4_vftable, ConcreteFormFactory_TESCombatStyle_80_dtor);
}
