// name: ConcreteFormFactory<BGSImpactDataSet, 101>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSImpactDataSet, 101>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418315b0[];
extern "C" form_factory::Factory<101, ConcreteFormFactory_BGSImpactDataSet_101_vftable> DAT_14207e250;

extern "C" void sub_141749d50() throw(...) { g_ConcreteFormFactory_BGSImpactDataSet_101.~Factory(); }
