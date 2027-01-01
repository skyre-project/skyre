// name: ConcreteFormFactory<TESFaction, 11>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESFaction, 11>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14185bab0[];
extern "C" char DAT_14185baf0[];
extern "C" form_factory::Factory<11, ConcreteFormFactory_TESFaction_11_vftable> DAT_14209c638;
extern "C" void ConcreteFormFactory_TESFaction_11_dtor();  // 14174b960

extern "C" void sub_14001fa60() {
    g_ConcreteFormFactory_TESFaction_11.ConstructStatic(ConcreteObjectFormFactory_TESFaction_11_53_5_vftable, ConcreteFormFactory_TESFaction_11_dtor);
}
