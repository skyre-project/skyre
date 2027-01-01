// name: ConcreteFormFactory<BGSLocation, 104>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSLocation, 104>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14181ca70[];
extern "C" form_factory::Factory<104, ConcreteFormFactory_BGSLocation_104_vftable> DAT_14207b748;

extern "C" void sub_141747ec0() throw(...) { g_ConcreteFormFactory_BGSLocation_104.~Factory(); }
