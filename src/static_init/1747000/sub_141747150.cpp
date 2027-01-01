// name: ConcreteFormFactory<TESObjectSTAT, 34>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectSTAT, 34>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141818cd0[];
extern "C" form_factory::Factory<34, ConcreteFormFactory_TESObjectSTAT_34_vftable> DAT_14207b140;

extern "C" void sub_141747150() throw(...) { g_ConcreteFormFactory_TESObjectSTAT_34.~Factory(); }
