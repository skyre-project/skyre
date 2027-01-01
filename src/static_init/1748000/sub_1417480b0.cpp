// name: ConcreteFormFactory<TESImageSpace, 89>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESImageSpace, 89>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_14181f2d8[];
extern "C" form_factory::Factory<89, ConcreteFormFactory_TESImageSpace_89_vftable> DAT_14207b7c0;

extern "C" void sub_1417480b0() throw(...) { g_ConcreteFormFactory_TESImageSpace_89.~Factory(); }
