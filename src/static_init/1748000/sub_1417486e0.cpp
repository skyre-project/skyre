// name: ConcreteFormFactory<TESObjectLAND, 72>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectLAND, 72>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14181fe98[];
extern "C" form_factory::Factory<72, ConcreteFormFactory_TESObjectLAND_72_vftable> DAT_14207b850;

extern "C" void sub_1417486e0() throw(...) { g_ConcreteFormFactory_TESObjectLAND_72.~Factory(); }
