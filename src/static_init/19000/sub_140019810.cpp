// name: ConcreteFormFactory<BGSLocationRefType, 5>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSLocationRefType, 5>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181d2e0[];
extern "C" char DAT_14181d320[];
extern "C" form_factory::Factory<5, ConcreteFormFactory_BGSLocationRefType_5_vftable> DAT_14207b760;
extern "C" void ConcreteFormFactory_BGSLocationRefType_5_dtor();  // 141747f00

extern "C" void sub_140019810() {
    g_ConcreteFormFactory_BGSLocationRefType_5.ConstructStatic(ConcreteObjectFormFactory_BGSLocationRefType_5_72_7_vftable, ConcreteFormFactory_BGSLocationRefType_5_dtor);
}
