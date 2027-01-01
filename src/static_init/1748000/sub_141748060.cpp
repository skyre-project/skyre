// name: ConcreteFormFactory<TESClimate, 55>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESClimate, 55>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14181ee58[];
extern "C" form_factory::Factory<55, ConcreteFormFactory_TESClimate_55_vftable> DAT_14207b7b0;

extern "C" void sub_141748060() throw(...) { g_ConcreteFormFactory_TESClimate_55.~Factory(); }
