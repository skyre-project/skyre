// name: ConcreteFormFactory<TESWordOfPower, 118>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESWordOfPower, 118>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141852530[];
extern "C" form_factory::Factory<118, ConcreteFormFactory_TESWordOfPower_118_vftable> DAT_142099260;

extern "C" void sub_14174af10() throw(...) { g_ConcreteFormFactory_TESWordOfPower_118.~Factory(); }
