// name: ConcreteFormFactory<TESEyes, 13>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESEyes, 13>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14185b690[];
extern "C" form_factory::Factory<13, ConcreteFormFactory_TESEyes_13_vftable> DAT_14209c628;

extern "C" void sub_14174b8d0() throw(...) { g_ConcreteFormFactory_TESEyes_13.~Factory(); }
