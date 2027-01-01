// name: ConcreteFormFactory<TESObjectLIGH, 31>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectLIGH, 31>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141813a58[];
extern "C" char DAT_141813a98[];
extern "C" form_factory::Factory<31, ConcreteFormFactory_TESObjectLIGH_31_vftable> DAT_14207ae28;
extern "C" void ConcreteFormFactory_TESObjectLIGH_31_dtor();  // 141746640

extern "C" void sub_1400175b0() {
    g_ConcreteFormFactory_TESObjectLIGH_31.ConstructStatic(ConcreteObjectFormFactory_TESObjectLIGH_31_6_3_vftable, ConcreteFormFactory_TESObjectLIGH_31_dtor);
}
