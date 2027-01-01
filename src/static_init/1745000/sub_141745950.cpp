// name: ConcreteFormFactory<BGSHazard, 51>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSHazard, 51>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180cb80[];
extern "C" form_factory::Factory<51, ConcreteFormFactory_BGSHazard_51_vftable> DAT_14207a828;

extern "C" void sub_141745950() throw(...) { g_ConcreteFormFactory_BGSHazard_51.~Factory(); }
