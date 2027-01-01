// name: ConcreteFormFactory<BGSImpactData, 100>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSImpactData, 100>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418311c0[];
extern "C" char DAT_141831200[];
extern "C" form_factory::Factory<100, ConcreteFormFactory_BGSImpactData_100_vftable> DAT_14207e240;
extern "C" void ConcreteFormFactory_BGSImpactData_100_dtor();  // 141749d00

extern "C" void sub_14001c4a0() {
    g_ConcreteFormFactory_BGSImpactData_100.ConstructStatic(ConcreteObjectFormFactory_BGSImpactData_100_44_6_vftable, ConcreteFormFactory_BGSImpactData_100_dtor);
}
