// name: ConcreteFormFactory<TESSound, 15>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESSound, 15>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418520f8[];
extern "C" form_factory::Factory<15, ConcreteFormFactory_TESSound_15_vftable> DAT_142099250;

extern "C" void sub_14174aed0() throw(...) { g_ConcreteFormFactory_TESSound_15.~Factory(); }
