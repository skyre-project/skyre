// name: ConcreteFormFactory<BGSTalkingActivator, 25>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<BGSTalkingActivator, 25>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14180f2a0[];
extern "C" form_factory::Factory<25, ConcreteFormFactory_BGSTalkingActivator_25_vftable> DAT_14207a940;

extern "C" void sub_141745cd0() throw(...) { g_ConcreteFormFactory_BGSTalkingActivator_25.~Factory(); }
