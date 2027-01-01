// name: ConcreteFormFactory<TESGlobal, 9>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESGlobal, 9>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141839ed8[];
extern "C" form_factory::Factory<9, ConcreteFormFactory_TESGlobal_9_vftable> DAT_14207e4f0;

extern "C" void sub_14174a390() throw(...) { g_ConcreteFormFactory_TESGlobal_9.~Factory(); }
