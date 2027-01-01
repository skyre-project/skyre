// name: ConcreteFormFactory<TESObjectTREE, 38>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectTREE, 38>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141819178[];
extern "C" char DAT_1418191b8[];
extern "C" form_factory::Factory<38, ConcreteFormFactory_TESObjectTREE_38_vftable> DAT_14207b150;
extern "C" void ConcreteFormFactory_TESObjectTREE_38_dtor();  // 141747190

extern "C" void sub_140018560() {
    g_ConcreteFormFactory_TESObjectTREE_38.ConstructStatic(ConcreteObjectFormFactory_TESObjectTREE_38_10_3_vftable, ConcreteFormFactory_TESObjectTREE_38_dtor);
}
