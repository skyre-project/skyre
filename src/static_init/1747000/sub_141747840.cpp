// name: ConcreteFormFactory<TESObjectWEAP, 41>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectWEAP, 41>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418197c8[];
extern "C" form_factory::Factory<41, ConcreteFormFactory_TESObjectWEAP_41_vftable> DAT_14207b380;

extern "C" void sub_141747840() throw(...) { g_ConcreteFormFactory_TESObjectWEAP_41.~Factory(); }
