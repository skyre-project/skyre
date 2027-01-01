// name: ConcreteFormFactory<TESLevSpell, 82>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<TESLevSpell, 82>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_141813300[];
extern "C" form_factory::Factory<82, ConcreteFormFactory_TESLevSpell_82_vftable> DAT_14207ad08;

extern "C" void sub_141746230() throw(...) { g_ConcreteFormFactory_TESLevSpell_82.~Factory(); }
