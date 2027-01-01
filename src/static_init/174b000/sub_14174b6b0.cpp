// name: ConcreteFormFactory<BGSScene, 122>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSScene, 122>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141858b38[];
extern "C" form_factory::Factory<122, ConcreteFormFactory_BGSScene_122_vftable> DAT_14209a658;

extern "C" void sub_14174b6b0() throw(...) { g_ConcreteFormFactory_BGSScene_122.~Factory(); }
