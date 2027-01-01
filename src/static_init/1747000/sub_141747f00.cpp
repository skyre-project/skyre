// name: ConcreteFormFactory<BGSLocationRefType, 5>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSLocationRefType, 5>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14181d2e0[];
extern "C" form_factory::Factory<5, ConcreteFormFactory_BGSLocationRefType_5_vftable> DAT_14207b760;

extern "C" void sub_141747f00() throw(...) { g_ConcreteFormFactory_BGSLocationRefType_5.~Factory(); }
