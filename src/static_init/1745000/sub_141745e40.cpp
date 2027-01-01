// name: ConcreteFormFactory<TESCombatStyle, 80>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESCombatStyle, 80>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1418100b8[];
extern "C" form_factory::Factory<80, ConcreteFormFactory_TESCombatStyle_80_vftable> DAT_14207abb8;

extern "C" void sub_141745e40() throw(...) { g_ConcreteFormFactory_TESCombatStyle_80.~Factory(); }
