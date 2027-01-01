// name: ConcreteFormFactory<BGSDebris, 88>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSDebris, 88>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180bfe8[];
extern "C" form_factory::Factory<88, ConcreteFormFactory_BGSDebris_88_vftable> DAT_14207a808;

extern "C" void sub_141745820() throw(...) { g_ConcreteFormFactory_BGSDebris_88.~Factory(); }
