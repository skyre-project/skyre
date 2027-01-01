// name: ConcreteFormFactory<BGSImpactDataSet, 101>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSImpactDataSet, 101>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418315b0[];
extern "C" char DAT_1418315f0[];
extern "C" form_factory::Factory<101, ConcreteFormFactory_BGSImpactDataSet_101_vftable> DAT_14207e250;
extern "C" void ConcreteFormFactory_BGSImpactDataSet_101_dtor();  // 141749d50

extern "C" void sub_14001c510() {
    g_ConcreteFormFactory_BGSImpactDataSet_101.ConstructStatic(ConcreteObjectFormFactory_BGSImpactDataSet_101_45_6_vftable, ConcreteFormFactory_BGSImpactDataSet_101_dtor);
}
