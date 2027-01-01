// name: ConcreteFormFactory<TESObjectARMO, 26>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectARMO, 26>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141816018[];
extern "C" form_factory::Factory<26, ConcreteFormFactory_TESObjectARMO_26_vftable> DAT_14207b048;

extern "C" void sub_1417469e0() throw(...) { g_ConcreteFormFactory_TESObjectARMO_26.~Factory(); }
