// name: ConcreteFormFactory<TESAmmo, 42>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESAmmo, 42>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180f8c8[];
extern "C" char DAT_14180f908[];
extern "C" form_factory::Factory<42, ConcreteFormFactory_TESAmmo_42_vftable> DAT_14207a968;
extern "C" void ConcreteFormFactory_TESAmmo_42_dtor();  // 141745e00

extern "C" void sub_1400169e0() {
    g_ConcreteFormFactory_TESAmmo_42.ConstructStatic(ConcreteObjectFormFactory_TESAmmo_42_20_1_vftable, ConcreteFormFactory_TESAmmo_42_dtor);
}
