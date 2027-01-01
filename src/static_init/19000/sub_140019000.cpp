// name: ConcreteFormFactory<TESObjectWEAP, 41>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectWEAP, 41>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418197c8[];
extern "C" char DAT_141819808[];
extern "C" form_factory::Factory<41, ConcreteFormFactory_TESObjectWEAP_41_vftable> DAT_14207b380;
extern "C" void ConcreteFormFactory_TESObjectWEAP_41_dtor();  // 141747840

extern "C" void sub_140019000() {
    g_ConcreteFormFactory_TESObjectWEAP_41.ConstructStatic(ConcreteObjectFormFactory_TESObjectWEAP_41_12_1_vftable, ConcreteFormFactory_TESObjectWEAP_41_dtor);
}
