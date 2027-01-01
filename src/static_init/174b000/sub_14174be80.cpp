// name: ConcreteFormFactory<TESNPC, 43>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESNPC, 43>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14185d4b8[];
extern "C" form_factory::Factory<43, ConcreteFormFactory_TESNPC_43_vftable> DAT_14209c948;

extern "C" void sub_14174be80() throw(...) { g_ConcreteFormFactory_TESNPC_43.~Factory(); }
