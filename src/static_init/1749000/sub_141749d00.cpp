// name: ConcreteFormFactory<BGSImpactData, 100>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSImpactData, 100>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418311c0[];
extern "C" form_factory::Factory<100, ConcreteFormFactory_BGSImpactData_100_vftable> DAT_14207e240;

extern "C" void sub_141749d00() throw(...) { g_ConcreteFormFactory_BGSImpactData_100.~Factory(); }
