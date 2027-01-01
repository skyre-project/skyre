// name: ConcreteFormFactory<TESSound, 15>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESSound, 15>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418520f8[];
extern "C" char DAT_141852138[];
extern "C" form_factory::Factory<15, ConcreteFormFactory_TESSound_15_vftable> DAT_142099250;
extern "C" void ConcreteFormFactory_TESSound_15_dtor();  // 14174aed0

extern "C" void sub_14001e9e0() {
    g_ConcreteFormFactory_TESSound_15.ConstructStatic(ConcreteObjectFormFactory_TESSound_15_23_8_vftable, ConcreteFormFactory_TESSound_15_dtor);
}
