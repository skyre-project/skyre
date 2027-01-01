// name: ConcreteFormFactory<BGSProjectile, 50>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSProjectile, 50>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180e518[];
extern "C" form_factory::Factory<50, ConcreteFormFactory_BGSProjectile_50_vftable> DAT_14207a8a8;

extern "C" void sub_141745c50() throw(...) { g_ConcreteFormFactory_BGSProjectile_50.~Factory(); }
