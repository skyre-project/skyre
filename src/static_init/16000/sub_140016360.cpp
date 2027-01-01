// name: ConcreteFormFactory<BGSHazard, 51>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSHazard, 51>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14180cb80[];
extern "C" char DAT_14180cbc0[];
extern "C" form_factory::Factory<51, ConcreteFormFactory_BGSHazard_51_vftable> DAT_14207a828;
extern "C" void ConcreteFormFactory_BGSHazard_51_dtor();  // 141745950

extern "C" void sub_140016360() {
    g_ConcreteFormFactory_BGSHazard_51.ConstructStatic(ConcreteObjectFormFactory_BGSHazard_51_92_6_vftable, ConcreteFormFactory_BGSHazard_51_dtor);
}
