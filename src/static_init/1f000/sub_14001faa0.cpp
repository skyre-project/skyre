// name: ConcreteFormFactory<TESIdleForm, 78>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESIdleForm, 78>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14185c1a0[];
extern "C" form_factory::Factory<78, ConcreteFormFactory_TESIdleForm_78_vftable> DAT_14209c668;
extern "C" void ConcreteFormFactory_TESIdleForm_78_dtor();  // 14174b9a0

extern "C" void sub_14001faa0() {
    g_ConcreteFormFactory_TESIdleForm_78.ConstructStatic(nullptr, ConcreteFormFactory_TESIdleForm_78_dtor);
}
