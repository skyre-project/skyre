// name: ConcreteFormFactory<TESLevItem, 53>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESLevItem, 53>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141812dd8[];
extern "C" form_factory::Factory<53, ConcreteFormFactory_TESLevItem_53_vftable> DAT_14207acf8;

extern "C" void sub_1417461f0() throw(...) { g_ConcreteFormFactory_TESLevItem_53.~Factory(); }
