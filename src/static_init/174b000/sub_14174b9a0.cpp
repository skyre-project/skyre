// name: ConcreteFormFactory<TESIdleForm, 78>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESIdleForm, 78>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14185c1a0[];
extern "C" form_factory::Factory<78, ConcreteFormFactory_TESIdleForm_78_vftable> DAT_14209c668;

extern "C" void sub_14174b9a0() throw(...) { g_ConcreteFormFactory_TESIdleForm_78.~Factory(); }
