// name: ConcreteFormFactory<TESTopic, 75>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESTopic, 75>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141862678[];
extern "C" form_factory::Factory<75, ConcreteFormFactory_TESTopic_75_vftable> DAT_14209de80;

extern "C" void sub_14174cf30() throw(...) { g_ConcreteFormFactory_TESTopic_75.~Factory(); }
