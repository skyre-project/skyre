// name: ConcreteFormFactory<TESRegion, 58>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESRegion, 58>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418090c8[];
extern "C" form_factory::Factory<58, ConcreteFormFactory_TESRegion_58_vftable> DAT_14207a7b8;

extern "C" void sub_1417456d0() throw(...) { g_ConcreteFormFactory_TESRegion_58.~Factory(); }
