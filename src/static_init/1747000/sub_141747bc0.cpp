// name: ConcreteFormFactory<TESSoulGem, 52>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESSoulGem, 52>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14181abe8[];
extern "C" form_factory::Factory<52, ConcreteFormFactory_TESSoulGem_52_vftable> DAT_14207b5d0;

extern "C" void sub_141747bc0() throw(...) { g_ConcreteFormFactory_TESSoulGem_52.~Factory(); }
