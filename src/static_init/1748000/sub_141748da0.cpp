// name: ConcreteFormFactory<TESObjectCELL, 60>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESObjectCELL, 60>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141821570[];
extern "C" form_factory::Factory<60, ConcreteFormFactory_TESObjectCELL_60_vftable> DAT_14207baf8;

extern "C" void sub_141748da0() throw(...) { g_ConcreteFormFactory_TESObjectCELL_60.~Factory(); }
