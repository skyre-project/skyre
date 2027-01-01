// name: ConcreteFormFactory<TESClass, 10>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESClass, 10>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14185b250[];
extern "C" char DAT_14185b290[];
extern "C" form_factory::Factory<10, ConcreteFormFactory_TESClass_10_vftable> DAT_14209c618;
extern "C" void ConcreteFormFactory_TESClass_10_dtor();  // 14174b890

extern "C" void sub_14001f970() {
    g_ConcreteFormFactory_TESClass_10.ConstructStatic(ConcreteObjectFormFactory_TESClass_10_49_5_vftable, ConcreteFormFactory_TESClass_10_dtor);
}
