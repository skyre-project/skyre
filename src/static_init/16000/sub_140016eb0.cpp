// name: ConcreteFormFactory<TESLevItem, 53>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESLevItem, 53>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141812dd8[];
extern "C" char DAT_141812e18[];
extern "C" form_factory::Factory<53, ConcreteFormFactory_TESLevItem_53_vftable> DAT_14207acf8;
extern "C" void ConcreteFormFactory_TESLevItem_53_dtor();  // 1417461f0

extern "C" void sub_140016eb0() {
    g_ConcreteFormFactory_TESLevItem_53.ConstructStatic(ConcreteObjectFormFactory_TESLevItem_53_18_1_vftable, ConcreteFormFactory_TESLevItem_53_dtor);
}
