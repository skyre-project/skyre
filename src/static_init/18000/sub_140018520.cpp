// name: ConcreteFormFactory<TESObjectSTAT, 34>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectSTAT, 34>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141818cd0[];
extern "C" char DAT_141818d10[];
extern "C" form_factory::Factory<34, ConcreteFormFactory_TESObjectSTAT_34_vftable> DAT_14207b140;
extern "C" void ConcreteFormFactory_TESObjectSTAT_34_dtor();  // 141747150

extern "C" void sub_140018520() {
    g_ConcreteFormFactory_TESObjectSTAT_34.ConstructStatic(ConcreteObjectFormFactory_TESObjectSTAT_34_8_3_vftable, ConcreteFormFactory_TESObjectSTAT_34_dtor);
}
