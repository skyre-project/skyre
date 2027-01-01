// name: ConcreteFormFactory<TESWordOfPower, 118>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESWordOfPower, 118>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141852530[];
extern "C" char DAT_141852570[];
extern "C" form_factory::Factory<118, ConcreteFormFactory_TESWordOfPower_118_vftable> DAT_142099260;
extern "C" void ConcreteFormFactory_TESWordOfPower_118_dtor();  // 14174af10

extern "C" void sub_14001ea20() {
    g_ConcreteFormFactory_TESWordOfPower_118.ConstructStatic(ConcreteObjectFormFactory_TESWordOfPower_118_78_2_vftable, ConcreteFormFactory_TESWordOfPower_118_dtor);
}
