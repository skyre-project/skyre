// name: ConcreteFormFactory<TESEyes, 13>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESEyes, 13>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14185b690[];
extern "C" char DAT_14185b6d0[];
extern "C" form_factory::Factory<13, ConcreteFormFactory_TESEyes_13_vftable> DAT_14209c628;
extern "C" void ConcreteFormFactory_TESEyes_13_dtor();  // 14174b8d0

extern "C" void sub_14001f9b0() {
    g_ConcreteFormFactory_TESEyes_13.ConstructStatic(ConcreteObjectFormFactory_TESEyes_13_51_9_vftable, ConcreteFormFactory_TESEyes_13_dtor);
}
